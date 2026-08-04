#ifndef STUDNENT_H
#define STUDENT_H

#include <string>
#include <vector>
#include "../include/Book.h"


class Student{
private:
    int st_id;
    std::string name , department;
    std::vector<Book*> borrowedBooks;

public:
    Student(int st_id,std::string name , std::string department);
    void BorrowBook(Book* book);
    std::vector<Book*>& getBorrowedBook();
    Book* checkBorrowedBook(Book* book);
    int returnBook(Book* book);
    
    void display();
    std::string getInfo();
    std::string getName();
    std::string getDepartment();
    
    int nosBook();
    void removeBook(int b_id);
    int getSt_id();
};
#endif