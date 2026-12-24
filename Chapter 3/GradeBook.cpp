// GradeBook.cpp
#include <iostream>
#include "GradeBook.h"

GradeBook::GradeBook(std::string name){
    setCourseName(name);
}

void GradeBook::setCourseName(std::string name){
    if(name.size() <= 25)
        courseName = name;
    if(name.size() > 25){
        courseName = name.substr(0,25);//start at 0 ,length of 25
        std::cerr << "Name \"" << name << "\" exceeds maximum length (25).\n"
            << "Limiting courseName to first 25 characters.\n" << std::endl;
    }
}

std::string GradeBook::getCourseName() const{
    return courseName;
}

void GradeBook::displayMessage() const{
    std::cout << "Welcome to the Grade Book for\n" << getCourseName() << "!"
    << std::endl;
}
