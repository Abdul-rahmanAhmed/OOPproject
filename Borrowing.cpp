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
#include "Member.h"
#include "Book.h"
#include "Enums.h"
#include<iostream>
#include<string>
using namespace std;

//Default Constructor using initializer list for initializing LoanPeriod
Borrowing::Borrowing(): 
	borrowingID(0), member(nullptr), book(nullptr), period(),
	status(BorrowingStatus::ACTIVE), returnDay(0), lateFee(0.0) {}

//Parameterized Constructor
Borrowing::Borrowing(int id, Member* m, Book* b, LoanPeriod p):
	borrowingID(id), member(m), book(b), period(p),
	status(BorrowingStatus::ACTIVE), returnDay(0), lateFee(0.0)
{
	totalBorrowings++;
}

//2EGP EXTRA FEE ON EVERY LATE DAY PASSED!
double Borrowing::calculateLateFee(int returnDay) const
{
	const int dueDay = period.getStartDay() + period.getDurationDays();
	if (returnDay > dueDay)
	{
		return (returnDay - dueDay) * 2.0; // 2 EGP per late day
	}
	else
	{
		return 0.0;
	}
}

bool Borrowing::returnBook(int returnDay)
{
	if (status != BorrowingStatus::ACTIVE)
		return false;    
	if (returnDay < period.getStartDay()) // R6: not before the start day
        return false;

	this->returnDay = returnDay;
	lateFee = calculateLateFee(returnDay);
	status = BorrowingStatus::RETURNED;

	if (book != nullptr)
    	book->returnCopy();
    return true;
}

//Operator Overloading
bool Borrowing::operator==(const Borrowing& other)const
{
	return book == other.book && member == other.member && period.getDueDay() == other.period.getDueDay();
}

bool Borrowing::operator>(const Borrowing& other)const
{
	return period.getStartDay() + period.getDurationDays() > other.period.getStartDay() + other.period.getDurationDays();
}

ostream& operator<<(ostream& out, const Borrowing& other)
{
	out << "Borrowing ID: " << other.borrowingID << '\n'
		<< "Member: ";
	if (other.member != nullptr) {
		out << other.member->getName() << " (ID: "
			<< other.member->getUserId() << ")\n";
	} else {
		out << "Unknown\n";
	}

	out << "Book: ";
	if (other.book != nullptr) {
		out << other.book->getTitle() << " (ID: "
			<< other.book->getBookId() << ")\n";
	} else {
		out << "Unknown\n";
	}

	out << "Start Day: " << other.period.getStartDay() << '\n'
		<< "Duration: " << other.period.getDurationDays() << " days\n"
		<< "Due Day: " << other.period.getDueDay() << '\n'
		<< "Status: " << toString(other.status) << '\n';

	if (other.status == BorrowingStatus::RETURNED) {
		out << "Return Day: " << other.returnDay << '\n'
			<< "Late Fee: " << other.lateFee << " EGP\n";
	} else {
		out << "Return Day: Not returned yet\n";
	}

	return out;
}
//GETTERS
int Borrowing::getBorrowingID() const
{
	return borrowingID;
}
Member* Borrowing:: getMember() const
{
	return member;
}
Book* Borrowing::getBook() const
{
	return book;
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
double Borrowing::getLateFee() const
{
	return lateFee;
}
//initializing static member
int Borrowing::totalBorrowings = 0;

int Borrowing::getTotalBorrowings()
{
	return totalBorrowings;
}
