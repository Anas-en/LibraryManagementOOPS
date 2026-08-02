#include <string>
#include<bits/stdc++.h>


class Student{
private:
    int st_id;
    std::string name , department;
    std::vector<int> borrowedBooks;

public:
    Student(int st_id,std::string name , std::string department);
    void BorrowBook(int b_id);
    int returnBook(int b_id);
    void display();
    std::string getInfo();
    std::string getName();
    int nosBook();

    void removeBook(int b_id);
    int getSt_id();
    const std::vector<int>& getBorrowedBook()const;

    

};