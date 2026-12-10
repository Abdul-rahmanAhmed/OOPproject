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
// ============================================================================
// File: LibrarySystem.cpp
// Class: LibrarySystem
// Role: Implementation of the LibrarySystem controller class.
// ============================================================================

#include "LibrarySystem.h"

// Constructor: allocates dynamic pointer arrays and seeds 6 sample books
LibrarySystem::LibrarySystem()
    : memberCount(0), bookCount(0), listCount(0), borrowingCount(0),
      nextMemberId(1), nextBookId(1), nextListId(1), nextBorrowingId(1) {
    
    members = new Member*[MAX_MEMBERS];
    books = new Book*[MAX_BOOKS];
    readingLists = new ReadingList*[MAX_LISTS];
    borrowings = new Borrowing*[MAX_BORROWINGS];

    // Seed 6 sample books (unique IDs, positive copies, at least 1 REFERENCE book)
    books[bookCount++] = new Book(nextBookId++, "Introduction to Algorithms", "Thomas H. Cormen", BookCategory::TECHNOLOGY, BookFormat::PRINTED, 4);
    books[bookCount++] = new Book(nextBookId++, "Clean Code", "Robert C. Martin", BookCategory::TECHNOLOGY, BookFormat::PRINTED, 3);
    books[bookCount++] = new Book(nextBookId++, "A Brief History of Time", "Stephen Hawking", BookCategory::SCIENCE, BookFormat::PRINTED, 2);
    books[bookCount++] = new Book(nextBookId++, "The Cairo Trilogy", "Naguib Mahfouz", BookCategory::LITERATURE, BookFormat::PRINTED, 5);
    books[bookCount++] = new Book(nextBookId++, "The History of Ancient Egypt", "John Romer", BookCategory::HISTORY, BookFormat::PRINTED, 2);
    books[bookCount++] = new Book(nextBookId++, "Encyclopedia of Computer Science", "Anthony Ralston", BookCategory::TECHNOLOGY, BookFormat::REFERENCE, 1);
}

// Destructor: deletes every owned object first, then deletes the pointer arrays
LibrarySystem::~LibrarySystem() {
    for (int i = 0; i < borrowingCount; ++i) {
        delete borrowings[i];
    }
    delete[] borrowings;

    for (int i = 0; i < listCount; ++i) {
        delete readingLists[i];
    }
    delete[] readingLists;

    for (int i = 0; i < bookCount; ++i) {
        delete books[i];
    }
    delete[] books;

    for (int i = 0; i < memberCount; ++i) {
        delete members[i];
    }
    delete[] members;
}

// Calls displayInfo() polymorphically through a const User* base pointer
void LibrarySystem::printUserInfo(const User* user) const {
    if (user != nullptr) {
        user->displayInfo();
    }
}

// Searches members array by userId; returns nullptr if not found
Member* LibrarySystem::findMember(int id) const {
    for (int i = 0; i < memberCount; ++i) {
        if (members[i]->getUserId() == id) {
            return members[i];
        }
    }
    return nullptr;
}

// Searches books array by bookId; returns nullptr if not found
Book* LibrarySystem::findBook(int id) const {
    for (int i = 0; i < bookCount; ++i) {
        if (books[i]->getBookId() == id) {
            return books[i];
        }
    }
    return nullptr;
}

// Searches borrowings array by borrowingId; returns nullptr if not found
Borrowing* LibrarySystem::findBorrowing(int id) const {
    for (int i = 0; i < borrowingCount; ++i) {
        if (borrowings[i]->getBorrowingID() == id) {
            return borrowings[i];
        }
    }
    return nullptr;
}

// Searches readingLists array by listId; returns nullptr if not found
ReadingList* LibrarySystem::findReadingList(int id) const {
    for (int i = 0; i < listCount; ++i) {
        if (readingLists[i]->getListId() == id) {
            return readingLists[i];
        }
    }
    return nullptr;
}

// Returns true if member m currently has an ACTIVE borrowing of book b (Rule R5)
bool LibrarySystem::hasActiveLoan(const Member* m, const Book* b) const {
    if (m == nullptr || b == nullptr) return false;
    for (int i = 0; i < borrowingCount; ++i) {
        if (borrowings[i]->getStatus() == BorrowingStatus::ACTIVE &&
            borrowings[i]->getMember() == m &&
            borrowings[i]->getBook() == b) {
            return true;
        }
    }
    return false;
}

// Menu Option 1: Registers a new Student (Member) or FacultyMember
void LibrarySystem::registerMember() {
    // Rule C3: Check controller array capacity
    if (memberCount >= MAX_MEMBERS) {
        cout << "Error: Member capacity is full. Cannot register new member.\n";
        return;
    }

    int typeChoice;
    while (true) {
        cout << "Select member type (1 = Student, 2 = Faculty): ";

        if (!(cin >> typeChoice)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input. Please enter 1 or 2.\n";
            continue;
        }

        cin.ignore(10000, '\n');

        if (typeChoice == 1 || typeChoice == 2) {
            break;
        }

        cout << "Invalid member type. Please enter 1 or 2.\n";
    }

    string name, department;
    while (name.empty()) {
        cout << "Enter member name: ";
        getline(cin, name);
        if (name.empty()) {
            cout << "Name cannot be empty. Please try again.\n";
        }
    }
    while (department.empty()) {
        cout << "Enter department: ";
        getline(cin, department);
        if (department.empty()) {
            cout << "Department cannot be empty. Please try again.\n";
        }
    }

    int id = nextMemberId++;
    if (typeChoice == 1) {
        members[memberCount++] = new Member(id, name, department);
        cout << "Student member registered successfully! Assigned Member ID: " << id << "\n";
    } else {
        string rank, room;
        while (rank.empty()) {
            cout << "Enter academic rank: ";
            getline(cin, rank);
            if (rank.empty()) {
                cout << "Academic rank cannot be empty. Please try again.\n";
            }
        }
        while (room.empty()) {
            cout << "Enter office room: ";
            getline(cin, room);
            if (room.empty()) {
                cout << "Office room cannot be empty. Please try again.\n";
            }
        }

        members[memberCount++] = new FacultyMember(id, name, department, rank, room);
        cout << "Faculty member registered successfully! Assigned Member ID: " << id << "\n";
    }
}

// Menu Option 7: Displays all books in the library catalogue
void LibrarySystem::viewBooks() const {
    if (bookCount == 0) {
        cout << "No books available in the library.\n";
        return;
    }
    cout << "\n--- Library Catalogue ---\n";
    for (int i = 0; i < bookCount; ++i) {
        books[i]->displayBook();
    }
}

// Menu Option 2: Creates a personal reading list for a member (enforces Rule R9)
void LibrarySystem::createReadingList() {
    if (listCount >= MAX_LISTS) {
        cout << "Error: Reading list capacity is full.\n";
        return;
    }

    int memberId;
    while (true) {
        cout << "Enter Member ID: ";
        if (!(cin >> memberId)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Error: Invalid input. Please enter a positive Member ID.\n";
            continue;
        }
        cin.ignore(10000, '\n');

        if (memberId <= 0) {
            cout << "Error: Member ID must be positive.\n";
            continue;
        }
        break;
    }

    Member* member = findMember(memberId);
    if (member == nullptr) {
        cout << "Error: Member with ID " << memberId << " not found.\n";
        return;
    }

    // Rule R9: A member may own at most one reading list
    for (int i = 0; i < listCount; ++i) {
        if (readingLists[i]->getOwner() == member) {
            cout << "Error: Member " << member->getName() << " already has a reading list (List ID: "
                 << readingLists[i]->getListId() << ").\n";
            return;
        }
    }

    string listName;
    while (listName.empty()) {
        cout << "Enter reading list name: ";
        getline(cin, listName);
        if (listName.empty()) {
            cout << "Error: Reading list name cannot be empty. Please try again.\n";
        }
    }

    int id = nextListId++;
    readingLists[listCount++] = new ReadingList(id, listName, member);
    cout << "Reading list created successfully! Assigned List ID: " << id << "\n";
}

// Menu Option 3: Adds a book to an existing reading list using operator+=
void LibrarySystem::addBookToList() {
    int listId;
    while (true) {
        cout << "Enter Reading List ID: ";
        if (!(cin >> listId)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Error: Invalid input. Please enter a positive Reading List ID.\n";
            continue;
        }
        cin.ignore(10000, '\n');

        if (listId <= 0) {
            cout << "Error: Reading List ID must be positive.\n";
            continue;
        }
        break;
    }

    ReadingList* list = findReadingList(listId);
    if (list == nullptr) {
        cout << "Error: Reading list with ID " << listId << " not found.\n";
        return;
    }

    int bookId;
    while (true) {
        cout << "Enter Book ID to add: ";
        if (!(cin >> bookId)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Error: Invalid input. Please enter a positive Book ID.\n";
            continue;
        }
        cin.ignore(10000, '\n');

        if (bookId <= 0) {
            cout << "Error: Book ID must be positive.\n";
            continue;
        }
        break;
    }

    Book* book = findBook(bookId);
    if (book == nullptr) {
        cout << "Error: Book with ID " << bookId << " not found.\n";
        return;
    }

    // Rule R9: Check duplicates before calling operator+=
    if (list->contains(book)) {
        cout << "Error: Book \"" << book->getTitle() << "\" is already in this reading list.\n";
        return;
    }

    *list += book;
    cout << "Book \"" << book->getTitle() << "\" added to reading list \"" << list->getListName() << "\".\n";
}

// Menu Option 4: Removes a book from an existing reading list using operator-=
void LibrarySystem::removeBookFromList() {
    int listId;
    while (true) {
        cout << "Enter Reading List ID: ";
        if (!(cin >> listId)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Error: Invalid input. Please enter a positive Reading List ID.\n";
            continue;
        }
        cin.ignore(10000, '\n');

        if (listId <= 0) {
            cout << "Error: Reading List ID must be positive.\n";
            continue;
        }
        break;
    }

    ReadingList* list = findReadingList(listId);
    if (list == nullptr) {
        cout << "Error: Reading list with ID " << listId << " not found.\n";
        return;
    }

    int bookId;
    while (true) {
        cout << "Enter Book ID to remove: ";
        if (!(cin >> bookId)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Error: Invalid input. Please enter a positive Book ID.\n";
            continue;
        }
        cin.ignore(10000, '\n');

        if (bookId <= 0) {
            cout << "Error: Book ID must be positive.\n";
            continue;
        }
        break;
    }

    Book* book = findBook(bookId);
    if (book == nullptr) {
        cout << "Error: Book with ID " << bookId << " not found.\n";
        return;
    }

    // Verify book exists in list before calling operator-=
    if (!list->contains(book)) {
        cout << "Error: Book \"" << book->getTitle() << "\" is not in this reading list.\n";
        return;
    }

    *list -= book;
    cout << "Book \"" << book->getTitle() << "\" removed from reading list \"" << list->getListName() << "\".\n";
}

// Menu Option 8: Displays all reading lists using overloaded operator<<
void LibrarySystem::viewReadingLists() const {
    if (listCount == 0) {
        cout << "No reading lists have been created yet.\n";
        return;
    }
    cout << "\n--- Reading Lists ---\n";
    for (int i = 0; i < listCount; ++i) {
        cout << *readingLists[i] << "\n";
    }
}

// Menu Option 5: Validates Rules R1-R6 and creates an ACTIVE Borrowing (Rule R10)
void LibrarySystem::borrowBook() {
    if (borrowingCount >= MAX_BORROWINGS) {
        cout << "Error: Borrowing records capacity is full.\n";
        return;
    }

    int memberId;
    while (true) {
        cout << "Enter Member ID: ";
        if (!(cin >> memberId)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Error: Invalid input. Please enter a positive Member ID.\n";
            continue;
        }
        cin.ignore(10000, '\n');

        if (memberId <= 0) {
            cout << "Error: Member ID must be positive.\n";
            continue;
        }
        break;
    }

    Member* member = findMember(memberId);
    if (member == nullptr) {
        cout << "Error: Member with ID " << memberId << " not found.\n";
        return;
    }

    int bookId;
    while (true) {
        cout << "Enter Book ID: ";
        if (!(cin >> bookId)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Error: Invalid input. Please enter a positive Book ID.\n";
            continue;
        }
        cin.ignore(10000, '\n');

        if (bookId <= 0) {
            cout << "Error: Book ID must be positive.\n";
            continue;
        }
        break;
    }

    Book* book = findBook(bookId);
    if (book == nullptr) {
        cout << "Error: Book with ID " << bookId << " not found.\n";
        return;
    }

    int startDay;
    while (true) {
        cout << "Enter start day (positive integer): ";
        if (!(cin >> startDay)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Error: Invalid input. Please enter a positive integer.\n";
            continue;
        }
        cin.ignore(10000, '\n');

        if (startDay <= 0) {
            cout << "Error: Start day must be a positive integer (Rule R6).\n";
            continue;
        }
        break;
    }

    int duration;
    while (true) {
        cout << "Enter loan duration in days: ";
        if (!(cin >> duration)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Error: Invalid input. Please enter a positive integer.\n";
            continue;
        }
        cin.ignore(10000, '\n');

        if (duration <= 0) {
            cout << "Error: Duration must be a positive integer.\n";
            continue;
        }
        break;
    }

    // Rule R1: Check member's polymorphic borrowing limit (3 for Student, 5 for Faculty)
    if (member->getActiveLoans() >= member->getBorrowingLimit()) {
        cout << "Error: Member has reached their borrowing limit of "
             << member->getBorrowingLimit() << " active loans.\n";
        return;
    }

    // Rule R2: Check polymorphic max loan days (14 for Student, 28 for Faculty)
    if (duration < 1 || duration > member->getMaxLoanDays()) {
        cout << "Error: Duration must be between 1 and "
             << member->getMaxLoanDays() << " days for " << member->getRole() << ".\n";
        return;
    }

    // Rule R4: Reference books cannot be borrowed
    if (book->getFormat() == BookFormat::REFERENCE) {
        cout << "Error: Reference books cannot be borrowed.\n";
        return;
    }

    // Rule R3: Book must have at least one available copy
    if (!book->isAvailable()) {
        cout << "Error: No available copies of \"" << book->getTitle() << "\".\n";
        return;
    }

    // Rule R5: Member cannot have two active loans for the same book
    if (hasActiveLoan(member, book)) {
        cout << "Error: Member already has an active loan for \"" << book->getTitle() << "\".\n";
        return;
    }

    // Rule R10: All validations passed; update stock and loan counters once
    if (!book->borrowCopy()) {
        cout << "Error: Failed to borrow copy.\n";
        return;
    }

    member->addLoan();
    LoanPeriod period(startDay, duration);
    int id = nextBorrowingId++;
    borrowings[borrowingCount++] = new Borrowing(id, member, book, period);

    cout << "Book borrowed successfully! Borrowing ID: " << id
         << " | Due Day: " << period.getDueDay() << "\n";
}

// Menu Option 6: Validates Rules R6-R7, processes return, and prints late fee (Rule R8)
void LibrarySystem::returnBook() {
    int borrowingId;
    while (true) {
        cout << "Enter Borrowing ID: ";
        if (!(cin >> borrowingId)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Error: Invalid input. Please enter a positive Borrowing ID.\n";
            continue;
        }
        cin.ignore(10000, '\n');

        if (borrowingId <= 0) {
            cout << "Error: Borrowing ID must be positive.\n";
            continue;
        }
        break;
    }

    Borrowing* borrowing = findBorrowing(borrowingId);
    if (borrowing == nullptr) {
        cout << "Error: Borrowing record with ID " << borrowingId << " not found.\n";
        return;
    }

    // Rule R7: Only an ACTIVE borrowing can be returned
    if (borrowing->getStatus() != BorrowingStatus::ACTIVE) {
        cout << "Error: Borrowing ID " << borrowingId << " has already been returned.\n";
        return;
    }

    int returnDay;
    while (true) {
        cout << "Enter return day (positive integer): ";
        if (!(cin >> returnDay)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Error: Invalid input. Please enter a valid return day.\n";
            continue;
        }
        cin.ignore(10000, '\n');

        // Rule R6: Return day must be positive and not earlier than start day
        if (returnDay <= 0 || returnDay < borrowing->getPeriod().getStartDay()) {
            cout << "Error: Return day must be a positive integer on or after the start day ("
                 << borrowing->getPeriod().getStartDay() << ") (Rule R6).\n";
            continue;
        }
        break;
    }

    // Rule R10: Updates borrowing status, returnDay, lateFee, and increments book availableCopies
    if (borrowing->returnBook(returnDay)) {
        borrowing->getBook()->returnCopy();
        // Controller decrements member activeLoans exactly once
        borrowing->getMember()->completeLoan();
        cout << "Book returned successfully! Late fee: " << borrowing->getLateFee() << " EGP\n";
    } else {
        cout << "Error: Could not process book return.\n";
    }
}

// Menu Option 9: Displays all borrowing records using overloaded operator<<
void LibrarySystem::viewBorrowings() const {
    if (borrowingCount == 0) {
        cout << "No borrowing records found.\n";
        return;
    }
    cout << "\n--- All Borrowings ---\n";
    for (int i = 0; i < borrowingCount; ++i) {
        cout << *borrowings[i] << "\n";
    }
}

// Menu Option 10: Displays all members polymorphically through User* pointers
void LibrarySystem::displayAllMembers() const {
    if (memberCount == 0) {
        cout << "No members registered yet.\n";
        return;
    }
    cout << "\n--- Registered Members ---\n";
    for (int i = 0; i < memberCount; ++i) {
        printUserInfo(members[i]);
    }
}