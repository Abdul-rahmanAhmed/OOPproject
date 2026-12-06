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
// ==================================
// File:  User.cpp
// Class: User  (abstract base class)
// ==================================

#include "User.h"

// ----- Static member definition -----
int User::totalUsers = 0;

// ----- Constructors / Destructor -----
User::User(): userId(0), name(""), department("")
{
    totalUsers++;
}

User::User(int id, string name, string dept): userId(id), name(name), department(dept)
{
    totalUsers++;
}

User::~User()
{
    // Nothing to delete: User owns no dynamic memory
}

// ----- Getters -----
int User::getUserId() const
{
    return userId;
}

string User::getName() const
{
    return name;
}

string User::getDepartment() const
{
    return department;
}

// ----- Setters -----
void User::setName(string name)
{
    this->name = name;
}

void User::setDepartment(string dept)
{
    this->department = dept;
}

// ----- Static Methods -----
int User::getTotalUsers()
{
    return totalUsers;
}