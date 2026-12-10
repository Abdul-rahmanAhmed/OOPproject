/* Abdulrahman Ahmed Mohamed Ramzy
	20256095
	Mostafa Gamal Attia El-Ashkar
	20255034
	Ziad Ahmed Reda
	20256077
	Youssef Hassan El-Maghraby
	20256050
	Abdallah Aly Ahmed Yassin
	20257008 
*/
// ==========================================================================
// File:  main.cpp
// Role:  Entry point for CampusLibrary Egypt. Displays the 11-option console
//        menu, validates menu input, and dispatches actions to LibrarySystem.
// ==========================================================================

#include <iostream>
#include "LibrarySystem.h"

using namespace std;

void printMenu()
{
    cout << "\n========================================\n"
         << "         CampusLibrary Egypt\n"
         << "========================================\n"
         << "1.  Register Member\n"
         << "2.  Create Reading List\n"
         << "3.  Add Book to Reading List\n"
         << "4.  Remove Book from Reading List\n"
         << "5.  Borrow a Book\n"
         << "6.  Return a Book\n"
         << "7.  View Library Books\n"
         << "8.  View Reading Lists\n"
         << "9.  View All Borrowings\n"
         << "10. View All Members\n"
         << "11. Exit\n"
         << "========================================\n"
         << "Enter your choice (1-11): ";
}

int main()
{
    LibrarySystem library;
    int choice = 0;

    do {
        printMenu();

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(10000, '\n');
            choice = 0;
            cout << "Invalid input. Please enter a number between 1 and 11.\n";
            continue;
        }

        cin.ignore(10000, '\n');

        switch (choice) {
            case 1:
                library.registerMember();
                break;
            case 2:
                library.createReadingList();
                break;
            case 3:
                library.addBookToList();
                break;
            case 4:
                library.removeBookFromList();
                break;
            case 5:
                library.borrowBook();
                break;
            case 6:
                library.returnBook();
                break;
            case 7:
                library.viewBooks();
                break;
            case 8:
                library.viewReadingLists();
                break;
            case 9:
                library.viewBorrowings();
                break;
            case 10:
                library.displayAllMembers();
                break;
            case 11:
                cout << "Exiting CampusLibrary Egypt. Goodbye!\n";
                break;
            default:
                cout << "Invalid option. Please choose a number from 1 to 11.\n";
                break;
        }
    } while (choice != 11);

    return 0;
}