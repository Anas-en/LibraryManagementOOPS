#include<iostream>
#include<bits/stdc++.h>
#include "Library.h"

using namespace std;

int main(){
    Library library1 = Library();
    library1.addBook(20, "Computer Organization and Architecture", "Morris Mano");
    library1.addBook(15, "Operating System Concepts", "Abraham Silberschatz");
    library1.addBook(18, "Database System Concepts", "Abraham Silberschatz");
    library1.addBook(25, "Introduction to Algorithms", "Thomas H. Cormen");
    library1.addBook(12, "Data Structures Using C++", "D.S. Malik");
    library1.addBook(10, "Computer Networks", "Andrew S. Tanenbaum");
    library1.addBook(14, "Modern Operating Systems", "Andrew S. Tanenbaum");
    library1.addBook(22, "Artificial Intelligence: A Modern Approach", "Stuart Russell");
    library1.addBook(17, "Programming Principles and Practice Using C++", "Bjarne Stroustrup");
    library1.addBook(16, "The C++ Programming Language", "Bjarne Stroustrup");
    library1.addBook(20, "Clean Code", "Robert C. Martin");
    library1.addBook(15, "Design Patterns", "Erich Gamma");
    library1.addBook(18, "Head First Java", "Kathy Sierra");
    library1.addBook(12, "Effective C++", "Scott Meyers");
    library1.addBook(21, "Digital Design", "Morris Mano");
    library1.addBook(19, "Compilers: Principles, Techniques, and Tools", "Alfred V. Aho");
    library1.addBook(13, "Discrete Mathematics and Its Applications", "Kenneth H. Rosen");
    library1.addBook(15, "Software Engineering", "Ian Sommerville");
    library1.addBook(11, "Computer Graphics", "Donald Hearn");
    library1.addBook(20, "Computer System Architecture", "Morris Mano");
    // library1.addBook();
    // library1.addBook();
    // library1.displayBooks();

    library1.addStudent("Mohd Anas", "Computer Engineering");
    library1.addStudent("Abdul Rahman", "Computer Engineering");
    library1.addStudent("Aman Khan", "Computer Engineering");
    library1.addStudent("Ayesha Fatima", "Computer Engineering");
    library1.addStudent("Mohd Faizan", "Computer Engineering");
    library1.addStudent("Ali Hassan", "Electronics Engineering");
    library1.addStudent("Sana Parveen", "Electrical Engineering");
    library1.addStudent("Zaid Ahmed", "Mechanical Engineering");
    library1.addStudent("Sara Khan", "Civil Engineering");
    library1.addStudent("Hamza Siddiqui", "Information Technology");
    library1.addStudent("Arshiya Noor", "Computer Science");
    library1.addStudent("Mohd Arif", "Computer Engineering");
    library1.addStudent("Syed Hadi", "Computer Engineering");
    library1.addStudent("Mariam Ali", "Artificial Intelligence");
    library1.addStudent("Taha Khan", "Data Science");
    library1.addStudent("Noor Fatima", "Computer Science");
    library1.addStudent("Umar Farooq", "Computer Engineering");
    library1.addStudent("Hiba Anjum", "Information Technology");
    library1.addStudent("Amaan Qureshi", "Computer Engineering");
    library1.addStudent("Iqra Sheikh", "Computer Engineering");




    // library1.addStudent();
    // library1.addStudent();

    // library1.displayStudents();
    library1.issueBook();
    library1.issueBook();
    library1.printInfo(0);
    library1.returnBook();
    library1.printInfo(0);
    // library1.displayBooks();

    // library1.searchBook();
    // library1.displayBooks();


    
    return 0;
}
