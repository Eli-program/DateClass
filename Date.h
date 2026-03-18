#pragma once
#include <string>

class Date
{
private:
	int month;
	int day;
	int year;

	static constexpr int DEFAULT_MONTH = 1;
	static constexpr int DEFAULT_DAY = 1;
	static constexpr int DEFAULT_YEAR = 1900;

public:
	Date(int m = DEFAULT_MONTH, int d = DEFAULT_DAY, int y = DEFAULT_YEAR);

	void setDate(int m, int d, int y);

	int getMonth() const { return month; }
	int getDay() const { return day; }
	int getYear() const { return year; }

	bool isLeapYear() const;
	bool isLeapYear(int year) const;

	int lastDay() const;
	int lastDay(int month, int year) const;

	std::string toNumericString() const;
	std::string toLongString() const;
	std::string toEuropeanString() const;
};