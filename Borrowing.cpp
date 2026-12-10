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

// ============================================================
// File:  Borrowing.cpp
// Class: Borrowing
// Role:  Manages book borrowing transactions between members
//        and books. Stores borrowing details, calculates late
//        fees, processes book returns, and supports operator
//        overloading and access to borrowing information.
// ============================================================
#include "Borrowing.h"
#include "LoanPeriod.h"
#include "BorrowingStatus.h
#include<iostream>
#include<string>
using namespace std;

//Default Constructor using initializer list for initializing LoanPeriod
Borrowing::Borrowing(): 
	borrowingID(0), member(nullptr), book(nullptr), period() {}

//Parameterized Constructor
Borrowing::Borrowing(int id, Member* m, Book* b, LoanPeriod p, int rDay):
	borrowingID(id), member(m), book(b), period(p), returnDay(rday), totalBorrowings++ {}

//2EGP EXTRA FEE ON EVERY LATE DAY PASSED!
double Borrowing::calculateLateFee(int returnDay) const
//Mulltiply by negative because lateFee will be represented negatively due to the due days represented by a negative value
{
	if (returnDay > period.getDueDay())
	{
		return lateFee=(returnDay - period.getDueDay()) * -2;
	}
	else
	{
		return 0.0;
	}
}

bool Borrowing::returnBook(int returnDay)
{
	if (returnDay <= period.getDueDay())
	{
		return true;
	}
	else
	{
		return false;
	}
}

//Operator Overloading
bool Borrowing::operator==(const Borrowing& other)
{
	return *book == *other.book && *member == *other.member && returnDay == other.returnDay;
}

bool Borrowing::operator>(const Borrowing& other)
{
	return other.returnDay > returnDay;
}

friend Borrowing::ostream& operator<<(ostream& out, const Borrowing& other)
{
	out << "Member: " << *member << endl << "Book: " << *book << endl << "Return Day: " << returnDay << endl;
	return out;
}
//GETTERS
int Borrowing::getBorrowingID() const
{
	return borrowingID;
}
Member* Borrowing:: getMember() const
{
	return *member;
}
Book* Borrowing::getBook() const
{
	return *book;
}
LoanPeriod Borrowing::getPeriod() const
{
	return period;
}
BorrowingStatus Borrowing::getStatus() const
{
	return status;
}
int Borrowing::getReturnDay() const
{
	return returnDay;
}
double getLateFee() const
{
	return lateFee;
}
//initializing static member
int Borrowing::totalBorrowings = 0;

static int Borrowing::getTotalBorrowings()
{
	return totalBorrowings;
}
