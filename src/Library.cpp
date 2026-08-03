#include "../include/Library.h"
#include <limits>
#include <stdexcept>
#include <string>

using namespace std;

Library::Library(){

}

int Library::addBook(int total_copy,std::string title , std::string author){
    int b_id = (Library::books).size(); 
    Book obj1 = Book(b_id, total_copy , title , author);
    Library::books.push_back(obj1);
    return b_id;
}

Book* Library::searchbyId(int b_id){
        vector<Book> &books= Library::books;
        if(b_id >= books.size()){
            return nullptr;
        }
        for(Book &book :books){
            if(book.getBookId() == b_id){
                return &book;
            }
        }
        //No book having this id
        return nullptr;
}

Book* Library::searchbyName(string title){
        vector<Book> &books = Library::books;
        for(Book &book: Library::books){
            if(book.getTitle() == title){
                return &book;
            }
        }
        return nullptr;
}


std::vector<Book> Library::getBooks(){
    return this->books;
}

//have to implement remove by Name
int Library::removeBook(int b_id){
    Book* book = this->searchbyId(b_id);
    if(book != nullptr){
        for(Student student: this->students){
            student.returnBook(book);
        }
        vector<Book>& books = Library::books;
        for(int i = 0;i<books.size();i++){
            if(book->getBookId() == books[i].getBookId()){
                books.erase(books.begin()+i);
                return 1;
            }
        }
    }
    return 0;
}



//we should pass an object rather than values!
Student* Library::addStudent(string name,string department){
    int st_id  = Library::students.size();
    Student s1 = Student(st_id , name, department);
    Library::students.push_back(s1);

    for(Student& student:Library::students){
        if(student.getSt_id() == s1.getSt_id())
        return &student;
    }
    return nullptr;
}



Student* Library::searchStbyId(int st_id){
    vector<Student> &students = Library::students;
    for(Student& student: Library::students){
        if(student.getSt_id() == st_id){
            return &student;
        }
    }
    return nullptr;
}


int Library::issueBook(Student* student, Book* book){
        int tryissue = book->issue();
        if(tryissue == 1){
            student->BorrowBook(book);
            return 1;
        }
        return 0;
}



std::vector<Student> Library::getStudents(){
    std::vector<Student> students = this->students;
    return students;
}


//this is rubbish , if we have student as an object , we  already have the values
unordered_map<string , string> Library::studentInfo(Student* student){
    //we are assuming , student exists
    unordered_map<string,string> studentinfo;
    studentinfo["st_id"] = to_string(student->getSt_id());
    studentinfo["Name"] = student->getName();
    studentinfo["Department"] = student->getDepartment();
    studentinfo["No. of Books issued"] = to_string(student->nosBook());
    return studentinfo;
}


// int Library::returnBook(int st_id, int b_id){
//     Student *student = Library::searchStbyId(st_id);
//     if(student != nullptr){
//         student->getInfo();

//     }else{
//         return -1;
//     }
//     return -1;
// }