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
// File:  User.h
// Class: User  (abstract base class)
// Role:  Base of the user hierarchy. Holds the data shared by every kind of
//        person in the library system. Cannot be instantiated directly.
// ==========================================================================

#ifndef USER_H
#define USER_H

#include <string>

using namespace std;

class User {
protected:
    int userId; // Unique id of the user
    string name; // Full name of the user
    string department; // Department the user belongs to
    static int totalUsers; // Number of User objects currently alive

public:
    // ----- Constructors / Destructor -----
    User(); // Default constructor
    User(int id, string name, string dept); // Parameterized constructor
    virtual ~User(); // Virtual destructor (needed for polymorphism)

    // ----- Pure virtual functions (derived classes MUST override) -----
    virtual void displayInfo() const = 0; // Prints the user's information
    virtual string getRole() const = 0; // Returns the role name (e.g. "Student")

    // --- Getters ---
    int getUserId() const; 
    string getName() const;
    string getDepartment() const;

    // --- Setters ---
    void setName(string name);
    void setDepartment(string dept);

    // --- Static Methods ---
    static int getTotalUsers();
};

#endif // USER_H