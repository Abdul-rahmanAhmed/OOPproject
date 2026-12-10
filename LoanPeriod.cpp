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
	startDay = start;
	durationDays = duration;
}
int LoanPeriod::getDueDay() const
{
	return durationDays + startDay;
}
bool LoandPeriod::operator==(const LoanPeriod& other)
{
	return startDay == other.startDay && durationDays == other.durationDays;
}
string LoanPeriod::toString() const
{
	if (durationDays > 0)
	{
		if (durationDays > 31)
		{
			durationDays = 0;
		}
	}
	return "Start Day: " + to_string(startDay) + "\n" + "Duration: " + to_string(durationDays) + "\n" + "Final Day: " + to_string(getDueDay());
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
int LoanPeriod::getStartDay() const
{
	return startDay;
}
