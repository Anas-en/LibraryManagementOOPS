#include<iostream>
#include<bits/stdc++.h>
#include "Book.h"
#include "Student.h"

using namespace std;

int main(){
    Book book1 = Book(1,20,"Concepts of Physics", "HC Verma");

    book1.display();

    book1.issue();

    cout<<endl;

    book1.returnBook();
    

    Student s1 = Student(1,"Anas","CSE");
    s1.display();

    cout<<endl;
    s1.BorrowBook(4);
    s1.BorrowBook(5);
    s1.display();
    s1.returnBook(4);
    s1.display();

    return 0;
}
