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
    cout<<endl;
}

void Library::displayBooks(){
    cout<<"Books available: "<<endl;
    for(Book &book : Library::books){
        book.display();
    }
    cout<<endl<<endl;
}


void Library::searchBook(){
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
        return;
    }else{
        cout<<"Book Found!!!"<<endl;
        Library::books[idx].bookInfo();
        return;
    }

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
        for(int i = 0;i<books.size();i++){
            if(b_id == i){
                return i;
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
                return i;
            }
        }
        cout<<"Book Not found , Or your writing Wrong Name!!"<<endl;
        return -1;
}

void Library::removeBook(){
    int ch,idx;
    cout<<endl<<"Which Book to Remove: "<<endl;
    cout<<"1.Search by ID."<<endl;
    cout<<"2.Search by title "<<endl;
    cout<<"Enter Ch: ";
    try{
        cin>>ch;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        if(ch<0 || ch>=2 ){
            cout<<"Enter Choice only 1 or 2"<<endl;
        }
    }
    catch(const char* msg){
        cout<<msg;
    }

    if(ch==1){
        idx = this->searchbyId();
    }
    else{
        idx = this->searchbyName();
    }

    if(idx ==-1){
        return;
    }else{
        cout<<"Book Found!!!"<<endl;
        Library::books[idx].bookInfo();
        Library::books.erase(Library::books.begin()+idx);

        cout<<endl<<"Book Removed Successfully!!"<<endl;
        return;
    }
}

void Library::addStudent(){
    cout<<"Adding Student"<<endl;
    int st_id  = Library::students.size();
    string name , department;
    cout<<"Student Name: ";
    getline(cin ,name);
    cout<<"Department: ";
    getline(cin , department);

    Student s1 = Student(st_id , name, department);
    Library::students.push_back(s1);
    cout<<endl<<"Student Added!!"<<endl;
}

void Library::displayStudents(){
    cout<<"Registered Students:"<<endl;
    for(Student St: Library::students){
        cout<< St.getName()<<"--";
    }
}