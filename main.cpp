#include<iostream>
#include<bits/stdc++.h>
#include "Book.h"

using namespace std;

int main(){
    Book book1 = Book(1,20,"Concepts of Physics", "HC Verma");

    book1.display();

    book1.issue();

    cout<<endl;

    book1.returnBook();
    return 0;
}
