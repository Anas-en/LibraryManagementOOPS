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
    cout<<"Books available: ";
    for(Book &book : Library::books){
        book.display();
    }
    cout<<endl;
}


void Library::searchBook(){
    int ch;
    cout<<"1.Search by ID."<<endl;
    cout<<"2.Search by title "<<endl;
    cout<<"Enter Ch: ";
    try{
        cin>>ch;
        if(ch<0 && ch>=2 ){
            cout<<"Enter Choice only 1 or 2"<<endl;
        }
    }
    catch(const char* msg){
        cout<<msg;
    }

    if(ch==1){
        int b_id;
        cout<<"Enter Book_id: ";
        try{
            cin>>b_id;
        }catch(const char* msg){
            cout<<msg;
        }

        vector<Book> &books= Library::books;
        for(int i = 0;i<books.size();i++){
            if(b_id == i){
                cout<<"Book Found!!!"<<endl;
                books[i].bookInfo();
                return;
            }
        }
        cout<<"No book having id "<<b_id<<endl;
    }
    else{
        string book_name;
        cout<<"Enter Book Name: ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, book_name);

        vector<Book> &books = Library::books;
        for(int i = 0;i<books.size();i++){
            if(book_name == books[i].getBookName()){
                cout<<"Book Found!!!"<<endl;
                books[i].bookInfo();
                return;
            }
        }
        cout<<"Book Not found , Or your writing Wrong Name!!"<<endl;
    }

}