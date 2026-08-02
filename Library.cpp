#include "Library.h"
#include <limits>
#include <stdexcept>
#include <string>

using namespace std;

Library::Library(){

}

void Library::addBook(){
    string title , author;
    int total_copy;
    cout<<"Enter Title of book: ";
    getline(cin , title);
    cout<<"Enter author of book: ";
    getline(cin , author);
    cout<<"Enter Total copy: ";
    cin>>total_copy;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    int b_id = (Library::books).size(); 

    Book obj1 = Book(b_id, total_copy , title , author);
    
    Library::books.push_back(obj1);
    // cout<<endl;
}

void Library::displayBooks(){
    cout<<"Books available: "<<endl;
    for(Book &book : Library::books){
        book.display();
    }
    cout<<endl<<endl;
}


int Library::searchBook(){
    int ch,idx;
    cout<<endl<<"1.Search by ID."<<endl;
    cout<<"2.Search by title "<<endl;
    cout<<"Enter Ch: ";
    try{
        cin>>ch;
        if(ch<0 || ch>=2 ){
            cout<<"Enter Choice only 1 or 2"<<endl;
        }
    }
    catch(const char* msg){
        cout<<msg;
    }
    cout<<endl;
    if(ch==1){
        idx = this->searchbyId();
    }
    else{
        idx = this->searchbyName();
    }

    if(idx ==-1){
        return -1;
    }else{
        cout<<"Book Found!!!"<<endl;
        Library::books[idx].bookInfo();
        return idx;
    }
    return -1;
}

int Library::searchbyId(){
    int b_id;
        cout<<"Enter Book_id: ";
        try{
            cin>>b_id;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }catch(const char* msg){
            cout<<msg;
        }
        vector<Book> &books= Library::books;
        if(b_id >= books.size()){
            cout<<"Only "<<books.size()<<" books are available"<<endl;
            return -1;
        }
        for(Book &book :books){
            if(book.getBookId() == b_id){
                return b_id;
            }
        }

        cout<<"No book having id "<<b_id<<endl;
        return -1;
}

int Library::searchbyName(){
        string book_name;
        cout<<"Enter Book Name: ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, book_name);

        vector<Book> &books = Library::books;
        for(int i = 0;i<books.size();i++){
            if(book_name == books[i].getBookName()){
                return books[i].getBookId();
            }
        }
        cout<<"Book Not found , Or your writing Wrong Name!!"<<endl;
        return -1;
}

void Library::removeBook(){
    //idx = bookid
    int ch,idx;
    cout<<endl<<"Which Book to Remove: "<<endl;
    cout<<"1.Search by ID."<<endl;
    cout<<"2.Search by title "<<endl;
    cout<<"Enter Ch: ";
    try{
        cin>>ch;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        if(ch<0 || ch>2 ){
            cout<<"Enter Choice only 1 or 2"<<endl;
        }
    }
    catch(const char* msg){
        cout<<msg;
    }

    if(ch==1){
        //idx = book_id
        idx = this->searchbyId();
    }
    else{
        idx = this->searchbyName();
    }

    if(idx ==-1){
        return;
    }else{
        cout<<"Book Found!!!"<<endl;
        vector<Book> &books = Library::books;
        vector<Student> &students = Library::students;

        //removing book from students borrowed , 
        cout<<"removing Books , students have Borrowed!"<<endl;
        for(auto &student:students){
            //removing book , searching ,
            student.removeBook(idx);
        }

        for(auto book = books.begin(); book!= books.end();++book){
            if(book->getBookId() == idx){
                book->bookInfo();
                books.erase(books.begin()+idx);
            }
        }
        cout<<endl<<"Book Removed Successfully!!"<<endl;
        return;
    }
}


void Library::addStudent(){
    cout<<"Adding Student"<<endl;
    string name , department;
    cout<<"Student Name: ";
    getline(cin ,name);
    cout<<"Department: ";
    getline(cin , department);
    int st_id  = Library::students.size();

    Student s1 = Student(st_id , name, department);
    Library::students.push_back(s1);
    // cout<<endl<<"Student Added!!"<<endl;
}

void Library::displayStudents(){
    cout<<"Registered Students:"<<endl;
    for(Student St: Library::students){
        cout<< St.getInfo()<<endl;
    }
}

int Library::searchStbyId(){
    int st_id;
    cout<<"Enter your St.ID: ";
    try{
        cin>>st_id;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }catch(const char* msg){
        cout<<msg<<endl;
    }

    vector<Student> &students = Library::students;

    for(int i = 0;i<students.size();i++){
        if(i==st_id){
            return i;
        }
    }
    cout<<"Not Found , Register Yourself!!";
    return -1;
}


void Library::issueBook(){
    int idx = searchStbyId();
    if(idx != -1){
        cout<<Library::students[idx].getInfo()<<endl;
        cout<<"which Book to Issue: ";
        int idxBook =  searchBook();
        if(idxBook != -1){
            Book &book1 = Library::books[idxBook];
            cout<<endl<<"Issuing --"<<book1.getBookName()<<endl;
            if(book1.issue() > 0){
                Student &St1 = Library::students[idx];
                St1.BorrowBook(idxBook);
                return;
            }else{
                cout<<"Not in Stock "<<endl;
                return;
            }

        }else{
            return;
        }
    }else{
        return;
    }
}

void Library::returnBook(){
    int idx = searchStbyId();
    if(idx != -1){
        int bookid;
        cout<<Library::students[idx].getInfo()<<endl;
        if(Library::students[idx].nosBook() == 0){
            cout<<"No Book to return !!"<<endl;
            return;

        }
        cout<<"which Book to Return: ";
        students[idx].display();
        cout<<"Enter Book id to return ID: ";

        try{
            cin>>bookid;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }catch(const char* msg){
            cout<<msg;
        }

        int idxBook =  students[idx].returnBook(bookid);
        if(idxBook != -1){
            for(Book &book :Library::books){
                if(book.getBookId()==idxBook){
                    cout<<endl<<"Returning --"<<book.getBookName()<<endl;
                    book.returnBook();
                    cout<<endl;
                }
            }
            
            return;
        }else{
            return;
        }
    }else{
        return;
    }
}

//temporary to check the implentation
void Library::printInfo(int st_id){
    Library::students[st_id].display();
    cout<<endl;
}  


void Library::studentInfo(){
    int st_id= this->searchStbyId();
    if(st_id != -1){
        Student& student = this->students[st_id];
        student.display();
        cout<<"Books Issued: "<<endl;
        const vector<int>& books = student.getBorrowedBook();
        for(int it:books){
            for(Book book:Library::books){
                if(book.getBookId() == it){
                    cout<<it<<" ";
                    book.display();
                    cout<<", ";
                }
            }
        }
    }else{
        return;
    }
}