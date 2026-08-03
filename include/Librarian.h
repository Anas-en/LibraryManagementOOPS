#include<string>

class Librarian{
private:
    int lib_id =1;
    std::string name = "Ramesh";

public:
    void addBook();
    void removeBook();
    void searchBook();
};