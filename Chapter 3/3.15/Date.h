#pragma once
#include <string>
class Date{
public:
    explicit Date(int,int,int);

    void setYear(int);
    void setMonth(int);
    void setDay(int);

    int getYear() const;
    int getMonth() const;
    int getDay() const;

    std::string displayDate() const;

private:
    int year;
    int month;
    int day;
};