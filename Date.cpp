#include "Date.h"
#include <sstream>
#include <array>
#include <iomanip>
#include <iostream>

using namespace std;

namespace {
    const array<string, 13> monthNames = {
        "", "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    };
}

Date::Date(int m, int d, int y)
{
    setDate(m, d, y);
}

void Date::setDate(int m, int d, int y)
{
    if (y < 1 || m < 1 || m > 12) {
        month = DEFAULT_MONTH;
        day = DEFAULT_DAY;
        year = DEFAULT_YEAR;
        return;
    }

    int maxDay = lastDay(m, y);
    if (d < 1 || d > maxDay) {
        month = DEFAULT_MONTH;
        day = DEFAULT_DAY;
        year = DEFAULT_YEAR;
        return;
    }

    month = m;
    day = d;
    year = y;
}

bool Date::isLeapYear() const
{
    return isLeapYear(year);
}

bool Date::isLeapYear(int y) const
{
    if (y % 400 == 0) return true;
    if (y % 100 == 0) return false;
    return (y % 4 == 0);
}

int Date::lastDay() const
{
    return lastDay(month, year);
}

int Date::lastDay(int m, int y) const
{
    switch (m) {
    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
        return 31;
    case 4: case 6: case 9: case 11:
        return 30;
    case 2:
        return isLeapYear(y) ? 29 : 28;
    default:
        return 31;
    }
}

string Date::toNumericString() const
{
    ostringstream oss;
    oss << month << '/' << day << '/' << year;
    return oss.str();
}

string Date::toLongString() const
{
    ostringstream oss;
    oss << monthNames[month] << ' ' << day << ", " << year;
    return oss.str();
}

string Date::toEuropeanString() const
{
    ostringstream oss;
    oss << day << ' ' << monthNames[month] << ' ' << year;
    return oss.str();
}

int main()
{
    Date d(3, 18, 2026);

    cout << d.toNumericString() << endl;
    cout << d.toLongString() << endl;
    cout << d.toEuropeanString() << endl;

    return 0;
}