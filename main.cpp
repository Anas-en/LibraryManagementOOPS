#include<iostream>
#include<bits/stdc++.h>
#include "Library.h"

using namespace std;

int main(){
    Library library1 = Library();
    
    library1.addBook();


    library1.displayBooks();

    library1.searchBook();
    library1.removeBook();
    library1.displayBooks();

    library1.addBook();
    library1.displayBooks();

    
    return 0;
}
