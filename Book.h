#define BOOK_H

#include <string>

using namespace std;

class Book
{
private:
    int b_id , total_copy , available_copy , issued_copy;
    string title , author;

public:
    Book();

    Book(int b_id ,int  total_copy ,string title ,string author );

    void display();
    int issue();
    void returnBook();
    void bookInfo();
    string getBookName();

    int getBookId();
    
};
