#ifndef BOOK_H
#define BOOK_H

#include<string>

class Book
{
private:
    int b_id , total_copy , available_copy , issued_copy;
    std::string title , author;

public:
    Book();

    Book(int b_id ,int  total_copy ,std::string title ,std::string author );
    int issue();
    void returnBook();



    std::string display();
    std::string getTitle();
    
    void bookInfo();
    int getBookId();
    int getAvailable_copy();
    
};
#endif