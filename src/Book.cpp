#include <iostream>
#include "../include/Book.h"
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

    string Book::display(){
        string info = this->title+" by "+ this->author;
        return info;

    };

    void Book::bookInfo(){
        cout<<b_id;
        cout<<" "<<this->title <<" by "<< this->author <<endl;
        cout<<"total copies: "<<total_copy<<" available copy: "<<available_copy<<" issued_copy"<<endl;
    }

    int Book::issue(){
        if(this->available_copy >0){
            this->available_copy--;
            this->issued_copy++;
            return 1;
        }
        return -1;
    }

    void Book::returnBook(){
        (this->available_copy)++;
        (this->issued_copy) --;
    }

    std::string Book::getTitle(){
        return this->title;
    }

    int Book::getBookId(){
        return this->b_id;
    }

    int Book::getAvailable_copy(){
        return this->available_copy;
    }