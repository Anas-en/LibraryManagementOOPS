#include<iostream>
#include<bits/stdc++.h>
#include "Library.h"

using namespace std;

int main(){
    Library library1 = Library();
    // library1.addBook(20, "Computer Organization and Architecture", "Morris Mano");
    // library1.addBook(15, "Operating System Concepts", "Abraham Silberschatz");
    // library1.addBook(18, "Database System Concepts", "Abraham Silberschatz");
    // library1.addBook(25, "Introduction to Algorithms", "Thomas H. Cormen");
    // library1.addBook(12, "Data Structures Using C++", "D.S. Malik");
    // library1.addBook(10, "Computer Networks", "Andrew S. Tanenbaum");
    // library1.addBook(14, "Modern Operating Systems", "Andrew S. Tanenbaum");
    // library1.addBook(22, "Artificial Intelligence: A Modern Approach", "Stuart Russell");
    // library1.addBook(17, "Programming Principles and Practice Using C++", "Bjarne Stroustrup");
    // library1.addBook(16, "The C++ Programming Language", "Bjarne Stroustrup");
    // library1.addBook(20, "Clean Code", "Robert C. Martin");
    // library1.addBook(15, "Design Patterns", "Erich Gamma");
    // library1.addBook(18, "Head First Java", "Kathy Sierra");
    // library1.addBook(12, "Effective C++", "Scott Meyers");
    // library1.addBook(21, "Digital Design", "Morris Mano");
    // library1.addBook(19, "Compilers: Principles, Techniques, and Tools", "Alfred V. Aho");
    // library1.addBook(13, "Discrete Mathematics and Its Applications", "Kenneth H. Rosen");
    // library1.addBook(15, "Software Engineering", "Ian Sommerville");
    // library1.addBook(11, "Computer Graphics", "Donald Hearn");
    // library1.addBook(20, "Computer System Architecture", "Morris Mano");
    // library1.addBook();
    // library1.addBook();
    // library1.displayBooks();

    // library1.addStudent("Mohd Anas", "Computer Engineering");
    // library1.addStudent("Abdul Rahman", "Computer Engineering");
    // library1.addStudent("Aman Khan", "Computer Engineering");
    // library1.addStudent("Ayesha Fatima", "Computer Engineering");
    // library1.addStudent("Mohd Faizan", "Computer Engineering");
    // library1.addStudent("Ali Hassan", "Electronics Engineering");
    // library1.addStudent("Sana Parveen", "Electrical Engineering");
    // library1.addStudent("Zaid Ahmed", "Mechanical Engineering");
    // library1.addStudent("Sara Khan", "Civil Engineering");
    // library1.addStudent("Hamza Siddiqui", "Information Technology");
    // library1.addStudent("Arshiya Noor", "Computer Science");
    // library1.addStudent("Mohd Arif", "Computer Engineering");
    // library1.addStudent("Syed Hadi", "Computer Engineering");
    // library1.addStudent("Mariam Ali", "Artificial Intelligence");
    // library1.addStudent("Taha Khan", "Data Science");
    // library1.addStudent("Noor Fatima", "Computer Science");
    // library1.addStudent("Umar Farooq", "Computer Engineering");
    // library1.addStudent("Hiba Anjum", "Information Technology");
    // library1.addStudent("Amaan Qureshi", "Computer Engineering");
    // library1.addStudent("Iqra Sheikh", "Computer Engineering");




    // library1.addStudent();
    // library1.addStudent();

    // library1.displayStudents();
    // library1.issueBook();
    // library1.issueBook();
    // library1.printInfo(0);
    // library1.returnBook();
    // library1.printInfo(0);
    // library1.displayBooks();

    // library1.searchBook();
    // library1.displayBooks();

    while(true){
        cout<<endl<<"LIBRARY 1-----"<<endl;
        int ch;
        cout<<"     ==========  "<<endl;
        cout<<"     1 Add Book  "<<endl;
        cout<<"     2 Remove Book  "<<endl;
        cout<<"     3 Search Book  "<<endl;
        cout<<"     4 Display Book  "<<endl;
        cout<<"     5 Add Student  "<<endl;
        cout<<"     6 Display Students  "<<endl;
        cout<<"     7 Issue Book  "<<endl;
        cout<<"     8 Return Book  "<<endl;
        cout<<"     9 Student Info "<<endl;
        cout<<"     10 Exit  "<<endl;
        cout<<"    =========== "<<endl;
        cout<<"Enter No. to operate: ";
        try{
            cin>>ch;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }catch(const char* msg){
            cout<<endl<<msg<<endl;
        }

        switch(ch) {
            case 1:
                library1.addBook();
                break;
            case 2:
                library1.removeBook();
                // code block
                break;
            case 3:
                library1.searchBook();
                break;
            case 4:
                cout<<endl;
                library1.displayBooks();
                break;
            case 5:
                library1.addStudent();
                break;
            case 6:
                library1.displayStudents();
                break;
            case 7:
                library1.issueBook();
                break;
            case 8:
                library1.returnBook();
                break;
            case 9:
                library1.studentInfo();
                break;
            case 10:
                 cout<<"Turning OFF the Library system!!!"<<endl;
                return 0;
            default:
                cout<<"Enter only 1-10 operation !!";
                break;
        }
    }
  
    return 0;
}
