#ifndef USER_H
#define USER_H

#include <string>
#include <vector>
using namespace std;

class User {
private:
    int userId;
    string name;
    vector<int> borrowedBooks;

public:
    User(int id, string n);

    int getId();
    string getName();

    void borrowBook(int bookId);
    void returnBook(int bookId);
    vector<int> getBorrowedBooks();
};

#endif
