#include "Date.h"
#include <string>

Date::Date(int year,int month,int day){
    setYear(year);
    setMonth(month);
    setDay(day);
}

void Date::setYear(int year){
    this->year = year;
}
void Date::setMonth(int month){
    if(month>=1&&month<=12)
        this->month = month;
    else
        this->month = 1;
}
void Date::setDay(int day){
    this->day = day;
}

int Date::getDay() const{
    return day;
}
int Date::getMonth() const{
    return month;
}
int Date::getYear() const{
    return year;
}

std::string Date::displayDate() const{
    return std::to_string(getMonth()) + "/" + std::to_string(getDay()) + "/" + std::to_string(getYear());
}