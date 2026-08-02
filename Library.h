#include "Book.h"
#include "Student.h"
#include "Librarian.h"

class Library{
private:
vector<Student>students;
vector<Book>books;

public:
    Library();

    void addBook(int total_copy ,string title ,string author);
    void displayBooks();
    void removeBook();
    int searchBook(); //returns idx of book OR can say , book_id
    void issueBook();
    void returnBook();
    int searchbyId();
    int searchbyName();
    
    void displayStudents();
    void addStudent(string name,string department);
    int searchStbyId();


    //temporary
    void printInfo(int st_id);
};