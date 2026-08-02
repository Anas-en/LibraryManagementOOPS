#include <iostream>
#include "Student.h"

using namespace std;

Student::Student(int st_id,string name ,string department){
    this->st_id = st_id;
    this->name = name;
    this->department = department;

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

void Student::BorrowBook(int b_id){
    cout<<endl<<"Book Boroweed!!"<<endl;
    (this->borrowedBooks).push_back(b_id);
    cout<<"Book id: "<< b_id <<endl<<endl;
    cout<<endl;    
}

int Student::returnBook(int b_id){
    cout<<endl;
    vector<int>& books= (this->borrowedBooks);
    for(int i = 0;i<books.size();i++){
        if(books[i] == b_id){
            books.erase(books.begin()+i);
            cout<<"Book Returned!!"<<endl;
            cout<<"Book Id: "<<b_id;
            return b_id;
        }
    }

    cout<<"you dont' have the Book, not borrowed !!";
    return -1;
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

void Student::removeBook(int b_id){
    vector<int> &borrowBook = this->borrowedBooks;
    for(int i = 0;i<borrowBook.size();i++){
        if(borrowBook[i] == b_id){
            borrowBook.erase(borrowBook.begin()+i);
            return;
        }
    }
}


int Student::getSt_id(){
    return this->st_id;
}

const vector<int>& Student::getBorrowedBook() const{
    return this->borrowedBooks;
}