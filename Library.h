#include "Book.h"
#include "Student.h"
#include "Librarian.h"

class Library{
private:
    vector<Book>books;
    vector<Student>students;

public:
    Library();

    void addBook();
    void displayBooks();


    void removeBook();
    void searchBook();
    void issueBook();
    void returnBook();
    void displayStudent();
    int searchbyId();
    int searchbyName();

};