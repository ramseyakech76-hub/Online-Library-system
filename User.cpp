#include "User.h"

User::User(int id, string n) {
    userId = id;
    name = n;
}

int User::getId() {
    return userId;
}

string User::getName() {
    return name;
}

void User::borrowBook(int bookId) {
    borrowedBooks.push_back(bookId);
}

void User::returnBook(int bookId) {
    for (int i = 0; i < borrowedBooks.size(); i++) {
        if (borrowedBooks[i] == bookId) {
            borrowedBooks.erase(borrowedBooks.begin() + i);
            break;
        }
    }
}

vector<int> User::getBorrowedBooks() {
    return borrowedBooks;
}
