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
// File:  Book.cpp
// Class: Book
// ==========================================================================

#include <iostream>
#include "Book.h"

// ----- Constructors -----
Book::Book(): bookId(0), title(""), author(""), category(BookCategory::SCIENCE), format(BookFormat::PRINTED), totalCopies(0), availableCopies(0){}

Book::Book(int id, string title, string author, BookCategory cat, BookFormat fmt, int copies)
    : bookId(id), title(title), author(author), category(cat), format(fmt)
{
    // Copy counts must be positive
    if (copies < 1)
        copies = 1;
    totalCopies = copies;
    availableCopies = copies;
}

// ----- Behaviour -----
void Book::displayBook() const
{
    cout << "Book ID: " << bookId
         << " | Title: " << title
         << " | Author: " << author
         << " | Category: " << bookCategoryToString(category)
         << " | Format: " << bookFormatToString(format)
         << " | Copies: " << availableCopies << "/" << totalCopies << endl;
}

bool Book::isAvailable() const
{
    return availableCopies > 0;
}

bool Book::borrowCopy()
{
    // Only decrease when a copy is available
    if (availableCopies > 0)
    {
        availableCopies--;
        return true;
    }
    return false;
}

void Book::returnCopy()
{
    // Never go above the total number of copies
    if (availableCopies < totalCopies)
        availableCopies++;
}

// ----- Getters -----
int Book::getBookId() const
{
    return bookId;
}

string Book::getTitle() const
{
    return title;
}

string Book::getAuthor() const
{
    return author;
}

BookCategory Book::getCategory() const
{
    return category;
}

BookFormat Book::getFormat() const
{
    return format;
}

int Book::getTotalCopies() const
{
    return totalCopies;
}

int Book::getAvailableCopies() const
{
    return availableCopies;
}

// ----- Setters -----
void Book::setTitle(string title)
{
    this->title = title;
}

void Book::setAuthor(string author)
{
    this->author = author;
}

void Book::setCategory(BookCategory cat)
{
    category = cat;
}

void Book::setFormat(BookFormat fmt)
{
    format = fmt;
}

void Book::setTotalCopies(int copies)
{
    if (copies < 1)
        return; // ignore invalid value
    totalCopies = copies;
    // Keep availableCopies <= totalCopies
    if (availableCopies > totalCopies)
        availableCopies = totalCopies;
}

void Book::setAvailableCopies(int copies)
{
    if (copies < 0 || copies > totalCopies)
        return; // ignore invalid value
    availableCopies = copies;
}
