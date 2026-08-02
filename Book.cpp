#include <iostream>
#include "Book.h"
using namespace std;

    Book::Book(){

    }

    Book::Book(int b_id ,int  total_copy ,string title ,string author){
        this->b_id = b_id;
        this->total_copy = total_copy;
        this->available_copy = total_copy;
        this->issued_copy = 0;
        this->title = title; 
        this->author = author;
    };

    void Book::display(){
        cout<<this->title <<" by "<< this->author <<endl;

    };
    void Book::bookInfo(){
        cout<<b_id;
        cout<<" "<<this->title <<" by "<< this->author <<endl;
        cout<<"total copies: "<<total_copy<<" available copy: "<<available_copy<<" issued_copy"<<endl;
    }
    int Book::issue(){

        if(this->available_copy >0){
            cout<<"Issued!!"<<endl;
            cout<<this->title<< " "<<this->author<<endl;
            cout<<"Left Copies"<< --(this->available_copy); 
            return (this->available_copy)+1;
        }else{
            cout<<"No copy availble "<<endl;
            return -1;
        }

        
    }

    void Book::returnBook(){
        cout<<"Returned!!"<<endl;
        cout<<this->title<<" "<<this->author<<endl;
        cout<<"Availble Copies "<<++(this->available_copy);
    }

    string Book::getBookName(){
        return this->title;
    }

    int Book::getBookId(){
        return this->b_id;
    }
