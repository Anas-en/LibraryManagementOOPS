#include "Book.h"
#include "Student.h"
#include "Librarian.h"

class Library{
private:
vector<Student>students;
vector<Book>books;

public:
    Library();

    void addBook();
    void displayBooks();
    void removeBook();
    void searchBook();
    void issueBook();
    void returnBook();
    int searchbyId();
    int searchbyName();
    
    void displayStudents();
    void addStudent();
    int searchStbyId();
    int searchStbyName();


};