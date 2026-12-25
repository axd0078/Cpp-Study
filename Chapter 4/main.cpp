#include <iostream>
#include "GradeBook.h"
using namespace std;
int main(){
    GradeBook gradeBook1("CS101 Introduction to Programming in C++","Teacher1");


    gradeBook1.setCourseName("CS101 C++ Programming");

    gradeBook1.displayMessage();
    gradeBook1.determineClassAverage();
    return 0;
}