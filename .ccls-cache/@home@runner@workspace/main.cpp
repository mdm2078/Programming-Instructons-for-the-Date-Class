/*
--------------------------------------------------
Date Class Program
CSC 222 – Object-Oriented Programming
Student: Marvin McCuller
--------------------------------------------------
*/

#include <iostream>
#include <string>
using namespace std;

class Date {
private:
    int month;
    int day;
    int year;

    // Helper function to validate and set date
    void validateAndSet(int m, int d, int y) {
        if (m < 1 || m > 12 || d < 1 || d > lastDay(m, y) || y <= 0) {
            // Default date
            month = 1;
            day = 1;
            year = 1900;
        } else {
            month = m;
            day = d;
            year = y;
        }
    }

public:
    // Constructor with default parameters
    Date(int m = 1, int d = 1, int y = 1900) {
        validateAndSet(m, d, y);
    }

    // Mutator
    void setDate(int m, int d, int y) {
        validateAndSet(m, d, y);
    }

    // Accessors
    int getMonth() const { return month; }
    int getDay() const { return day; }
    int getYear() const { return year; }

    // Leap year checks
    bool isLeapYear() const {
        return isLeapYear(year);
    }

    bool isLeapYear(int y) const {
        return (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0));
    }

    // Last day of month
    int lastDay() const {
        return lastDay(month, year);
    }

    int lastDay(int m, int y) const {
        if (m == 2)
            return isLeapYear(y) ? 29 : 28;
        if (m == 4 || m == 6 || m == 9 || m == 11)
            return 30;
        return 31;
    }

    // Print formats
    string format1() const {
        return to_string(month) + "/" + to_string(day) + "/" + to_string(year);
    }

    string format2() const {
        static string months[] = {
            "January","February","March","April","May","June",
            "July","August","September","October","November","December"
        };
        return months[month - 1] + " " + to_string(day) + ", " + to_string(year);
    }

    string format3() const {
        static string months[] = {
            "January","February","March","April","May","June",
            "July","August","September","October","November","December"
        };
        return to_string(day) + " " + months[month - 1] + " " + to_string(year);
    }
};

// ------------------ TEST PROGRAM ------------------
int main() {
    cout << "Test default constructor: ";
    Date d1;
    cout << d1.format1() << endl << endl;

    cout << "Test constructor with valid date: ";
    Date d2(2, 28, 2009);
    cout << d2.format1() << endl << endl;

    cout << "Test constructor with invalid month (45): ";
    Date d3(45, 2, 2009);
    cout << d3.format1() << endl << endl;

    cout << "Test constructor with invalid day (2/29/2009): ";
    Date d4(2, 29, 2009);
    cout << d4.format1() << endl << endl;

    cout << "Test setDate with bad month (13): ";
    d1.setDate(13, 10, 2020);
    cout << d1.format1() << endl << endl;

    cout << "Test setDate with bad day (4/31/2009): ";
    d1.setDate(4, 31, 2009);
    cout << d1.format1() << endl << endl;

    cout << "Test leap year invalid date (2/29/2009): ";
    d1.setDate(2, 29, 2009);
    cout << d1.format1() << endl << endl;

    cout << "Test leap year valid date (2/29/2008): ";
    d1.setDate(2, 29, 2008);
    cout << d1.format1() << endl << endl;

    cout << "Test print formats:" << endl;
    cout << d1.format2() << endl;
    cout << d1.format3() << endl;

    return 0;
}