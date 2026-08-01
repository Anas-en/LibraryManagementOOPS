#include "Library.h"
#include <limits>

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
}

void Library::displayBooks(){
    cout<<"Books available: ";
    for(Book &book : Library::books){
        book.display();
    }
}