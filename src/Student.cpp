#include <iostream>
#include "../include/Student.h"

using namespace std;

Student::Student(int st_id,string name ,string department){
    this->st_id = st_id;
    this->name = name;
    this->department = department;

}

void Student::BorrowBook(Book* book){
    (this->borrowedBooks).push_back(book);
    return;
}

std::vector<Book*>& Student::getBorrowedBook(){
    return borrowedBooks;
}


Book* Student::checkBorrowedBook(Book* book){
    for(Book* Book: this->borrowedBooks){
        if(Book->getBookId() == book->getBookId()){
            return Book;
        }
    }
    return nullptr;
}


int Student::returnBook(Book* book){
    //haveBook is the book student have
    Book* haveBook =  checkBorrowedBook(book);
    if(haveBook == nullptr){
        return -1;
    }
    vector<Book*>& books = (this->borrowedBooks);
    for(int i = 0; i<books.size();i++){
        if(books[i] == haveBook){
            haveBook->returnBook();
            books.erase(books.begin()+i);
            return 1;
        }
    }
    return -1;
}



void Student::display(){
    cout<<endl<<"Student Details"<<endl;
    cout<<"st_id: "<<this->st_id<<endl;
    cout<<"Name: "<<this->name<<endl;
    cout<<"department: "<<(this->department)<<endl;

    if((this->borrowedBooks).size() == 0){
        cout<<"No books Borrowed!!"<<endl;
        return;
    }
    cout<<"Borrowed Books: "<<endl;
    for(auto it:this->borrowedBooks){
        cout<<it<<" ";
    }
    cout<<endl;
}


string Student::getInfo(){
    string getInfo = this->name+" - "+this->department;
    return getInfo;
}

string Student::getName(){
    return this->name;
}

int Student::nosBook(){
    return (this->borrowedBooks).size();
}

int Student::getSt_id(){
    return this->st_id;
}
string Student::getDepartment(){
    return this->department;
}
