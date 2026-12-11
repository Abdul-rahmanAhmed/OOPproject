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
// File:  LoanPeriod.cpp
// Class: LoanPeriod
// Role:  Implements the LoanPeriod class, which manages the
//        start day and duration of a book loan. Provides
//        constructors, calculates the due day, compares loan
//        periods, converts loan information into a string,
//        and allows modification of the loan period values.
// ============================================================
#include "LoanPeriod.h"
#include<iostream>
#include<string>
using namespace std;

//assigning values to the default constructor
LoanPeriod::LoanPeriod()
{
	startDay = 0;
	durationDays = 0;
}
LoanPeriod::LoanPeriod(int start, int duration)
{
	while (start < 1 || start > 31)
	{
		cout << "Invalid start day. Please enter a value between 1 and 31: ";
		cin >> start;
	}
	while (duration < 0)
	{
		cout << "Invalid duration. Please enter a positive value: ";
		cin >> duration;
	}
	startDay = start;
	durationDays = duration;
}
int LoanPeriod::getDueDay() const
{
		if ((durationDays + startDay) > 31)
		{
			return (durationDays + startDay) - 31;
		}
	return durationDays + startDay;
}
bool LoanPeriod::operator==(const LoanPeriod& other) const
{
	return startDay == other.startDay && durationDays == other.durationDays;
}
string LoanPeriod::toString() const
{
	return "Day " + to_string(startDay) + " to day "+ to_string(getDueDay());
}
int LoanPeriod::getStartDay() const
{
	return startDay;
}
int LoanPeriod::getDurationDays() const
{
	return durationDays;
}
void LoanPeriod::setStartDay(int day)
{
	startDay = day;
}
void LoanPeriod::setDurationDays(int days)
{
	durationDays = days;
}

