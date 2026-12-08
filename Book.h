/* Abdulrahman Ahmed Mohamed Ramzy
    20256095
    Mostafa Gamal Attia El-Ashkar
    20255034
    Ziad Ahmed Reda
    20256077
    Youssef Hassan El-Maghraby
    20256050
    Abdallah Aly Ahmed Yassin
    20257008 */
// ==========================================================================
// File:  Book.h
// Class: Book
// Role:  Catalogue class. Represents one book title in the library and
//        tracks how many copies exist and how many are available to borrow.
// ==========================================================================

#ifndef BOOK_H
#define BOOK_H

#include <string>
#include "Enums.h"

using namespace std;

class Book
{
private:
    // ----- Attributes -----
    int bookId; // Unique id of the book
    string title; // Title of the book
    string author; // Author of the book
    BookCategory category; // SCIENCE, TECHNOLOGY, LITERATURE or HISTORY
    BookFormat format; // PRINTED or REFERENCE
    int totalCopies; // Number of copies the library owns
    int availableCopies; // Number of copies currently on the shelf

public:
    // ----- Constructors -----
    Book(); // Default constructor
    Book(int id, string title, string author, BookCategory cat, BookFormat fmt, int copies); // Parameterized constructor

    // ----- Behaviour -----
    void displayBook() const; // Prints the book information
    bool isAvailable() const; // True if at least one copy is available
    bool borrowCopy(); // availableCopies-- if positive; false otherwise
    void returnCopy(); // availableCopies++, never above totalCopies

    // ----- Getters -----
    int getBookId() const;
    string getTitle() const;
    string getAuthor() const;
    BookCategory getCategory() const;
    BookFormat getFormat() const;
    int getTotalCopies() const;
    int getAvailableCopies() const;

    // ----- Setters -----
    void setTitle(string title);
    void setAuthor(string author);
    void setCategory(BookCategory cat);
    void setFormat(BookFormat fmt);
    void setTotalCopies(int copies);
    void setAvailableCopies(int copies);
};

#endif // BOOK_H
