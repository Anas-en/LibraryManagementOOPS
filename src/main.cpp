#include<iostream>
#include<bits/stdc++.h>
#include "../include/Library.h"

using namespace std;

int readInt(const std::string& prompt)
{
    int value;

    while (true)
    {
        std::cout << prompt;

        if (std::cin >> value)
        {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }

        std::cout << "Invalid input. Please enter a number.\n";

        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

int main(){
    Library library1 = Library();
    // library1.addBook(20, "Computer Organization and Architecture", "Morris Mano");
    // library1.addBook(15, "Operating System Concepts", "Abraham Silberschatz");
    // library1.addBook(18, "Database System Concepts", "Abraham Silberschatz");
   
    // library1.displayBooks();

    // library1.addStudent("Mohd Anas", "Computer Engineering");
    // library1.addStudent("Abdul Rahman", "Computer Engineering");
    // library1.addStudent("Aman Khan", "Computer Engineering");




    // library1.addStudent();
    // library1.addStudent();

    // library1.displayStudents();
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
        
        ch = readInt("Enter No. to operate: ");

        switch(ch) {
            case 1:
            {
                int b_id ,total_copy;
                string title , author , ISBN;
                cout<<"Adding Book--"<<endl; 
                cout<<"Enter Book Title: ";
                getline(cin, title);
                cout<<"Author: ";
                getline(cin, author);
                cout<<"Enter Total Copy: ";
                cin>>total_copy;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                b_id=library1.addBook(total_copy , title , author);
                cout<<"Book added! b Id: "<<b_id<<endl;
                break;
            }
            case 2:
            {   
                cout<<"NOT WORKING RIGHT NOW!!"<<endl;
                break;
                Book* book;
                cout<<endl<<"1.Search by ID."<<endl;
                int b_id;
                cout<<"Enter Book Id: ";
                cin>>b_id;
                cin.ignore(numeric_limits<streamsize>::max());
                int isRemoved = library1.removeBook(b_id);
                if(isRemoved == 0){
                    cout<<"Book Not in the Library!!"<<endl;
                    break;
                }else if(isRemoved == 1){
                    cout<<"Book Removed from All Students"<<endl;
                    cout<<"Book Removed SuccessFully!!"<<endl;
                    break;
                }
                break;
            }
            case 3:
            {
                int ch,idx;
                Book* book;
                cout<<endl<<"1.Search by ID."<<endl;
                cout<<"2.Search by title "<<endl;
                ch = readInt("Enter Ch: ");
                if(ch<0 || ch>2 ){
                    cout<<"Enter Choice only 1 or 2"<<endl;
                    break;
                }
                if(ch==1){
                    int b_id;
                    cout<<"Enter Book Id:";
                    cin>>b_id;
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    book = library1.searchbyId(b_id);
                }
                else{
                    string title;
                    cout<<"Enter Book title to search: ";
                    getline(cin , title);
                    book = library1.searchbyName(title);
                }
                
                if(book != nullptr){
                    cout<<"Book Found!!!"<<endl;
                    book->bookInfo();
                }else{
                    cout<<"No Book Found!"<<endl;
                }
                cout<<endl;
                break;
            }

            case 4:
            {
                vector<Book> books = library1.getBooks();
                for(Book book: books){
                    cout<<book.display()<<endl;
                }
                break;
            }

            case 5:
            {
                cout<<"Adding Student"<<endl;
                string name , department;
                cout<<"Student Name: ";
                getline(cin ,name);
                cout<<"Department: ";
                getline(cin , department);

                Student* student = library1.addStudent(name , department);
                cout<<endl<<"Student Added!! St_id: "<<student->getSt_id()<<endl;
                break;
            }
            
            //to be implement
            case 6:
            {
                vector<Student> students = library1.getStudents();
                for(Student student: students){
                    cout<<student.getInfo()<<endl;
                }
                cout<<endl;
                break;
            }

            case 7:
            {
                int st_id;
                st_id = readInt("Enter you St. ID: ");
                Student *student = library1.searchStbyId(st_id);
                if(student != nullptr){
                    int b_id = readInt("Enter Book ID to issue: ");
                    Book* book = library1.searchbyId(b_id);

                    if(book != nullptr){
                        Book* haveBorrowed = student->checkBorrowedBook(book);
                        if(haveBorrowed != nullptr){
                            cout<<"Already have this book ! Return this ";
                            break;
                        }
                        int issued = library1.issueBook(student,book);
                        if(issued){
                            cout<<book->getTitle()<<" Book Issued !! To";
                            cout<<student->getInfo()<<endl;
                            break;
                        }
                            cout<<"book Not issued!"<<endl;
                            break;
                    }else{
                        cout<<"No such Book exists !!! Try Again with diff book";
                        break;
                    }

                }else{
                    cout<<"Not a valid ID , Register yourSelf!"<<endl;;
                    break;
                }
                break;
            }
            
            case 8:
            {   
                int st_id = readInt("Enter your St. ID: ");
                Student *student = library1.searchStbyId(st_id);
                if(student != nullptr){
                    int b_id = readInt("Enter Book ID to issue: ");
                    
                    Book* book = library1.searchbyId(b_id);
                    if(book != nullptr){
                        int isReturned = student->returnBook(book);
                        if(isReturned == 1){
                            cout<<"Book Returned Succesfully!!";
                            break;
                        }else{
                            cout<<"You have not issued this book !!"<<endl;
                            break;
                        } 
                    }
                    cout<<"This book is not in library! "<<endl;
                    break;
                }else{
                    cout<<"Not a valid ID , Register yourSelf!"<<endl;
                    break;
                }
                break;
            }
           
            case 9:
            {
                int st_id = readInt("Enter st. ID for info: ");
                Student* student = library1.searchStbyId(st_id);
                if(student != nullptr){
                    unordered_map<string,string> studentinfo = library1.studentInfo(student);  
                    for(auto it:studentinfo){
                        cout<<it.first<<": "<<it.second<<endl;
                    }
                    cout<<"---Books Borrowed---"<<endl;
                    // vector<Book*> books = student->getBorrowedBook();
                    for(Book* book:student->getBorrowedBook()){
                        cout<<book->getTitle()<<"  ";
                    }
                    cout<<endl;
                    break;
                }
                cout<<"Student not Registered!!"<<endl;
                break;
            }
            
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
