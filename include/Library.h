#ifndef LIBRARY_H
#define LIBRARY_H

#include "../include/Book.h"
#include "../include/Student.h"
#include <vector>
#include <string>
#include <unordered_map>

class Library{
private:
std::vector<Student>students;
std::vector<Book>books;

public:
    Library();

    int addBook(int total_copy,std::string title , std::string author);
    Student* searchStbyId(int st_id);
    Book* searchbyId(int b_id);
    Book* searchbyName(std::string title);
    Student* addStudent(std::string name,std::string department);
    int issueBook(Student* student, Book* book);
    int removeBook(int b_id);
    std::unordered_map<std::string , std::string> studentInfo(Student* student);



    std::vector<Book> getBooks();
    
    std::vector<Student> getStudents();
    
    
    
    //temporary
    void printInfo(int st_id);
    // int returnBook(int st_id , int b_id);
};
#endif