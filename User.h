// ==========================================================================
// File:  User.h
// Class: User  (abstract base class)
// Role:  Base of the user hierarchy. Holds the data shared by every kind of
//        person in the library system. Cannot be instantiated directly.
// ==========================================================================

#ifndef USER_H
#define USER_H

#include <string>

class User {
protected:
    int userId; // Unique id of the user
    std::string name; // Full name of the user
    std::string department; // Department the user belongs to
    static int totalUsers; // Number of User objects currently alive

public:
    // ----- Constructors / Destructor -----
    User(); // Default constructor
    User(int id, std::string name, std::string dept); // Parameterized constructor
    virtual ~User(); // Virtual destructor (needed for polymorphism)

    // ----- Pure virtual functions (derived classes MUST override) -----
    virtual void displayInfo() const = 0; // Prints the user's information
    virtual std::string getRole() const = 0; // Returns the role name (e.g. "Student")

    // --- Getters ---
    int getUserId() const; 
    std::string getName() const;
    std::string getDepartment() const;

    // --- Setters ---
    void setName(std::string name);
    void setDepartment(std::string dept);

    // --- Static Methods ---
    static int getTotalUsers();
};

#endif
}