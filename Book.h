#ifndef BOOK_H
#define BOOK_H

#include <string>
using namespace std;

class Book {
private:
    int bookId;
    string title;
    string author;
    bool isAvailable;

public:
    Book(int id, string t, string a);

    int getId();
    string getTitle();
    string getAuthor();
    bool available();

    void borrowBook();
    void returnBook();
};

#endif
