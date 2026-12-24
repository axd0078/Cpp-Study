#include <iostream>
#include "GradeBook.h"
using namespace std;
int main(){
    GradeBook gradeBook1("CS101 Introduction to Programming in C++");
    GradeBook gradeBook2("CS102 C++ Data Structures");

    cout << "GradeBook1's initial course name is :" << gradeBook1.getCourseName() << endl;
    cout << "GradeBook2's initial course name is :" << gradeBook2.getCourseName() << endl;

    gradeBook1.setCourseName("CS101 C++ Programming");

    cout << "\nGradeBook1's course name is :" << gradeBook1.getCourseName() << endl;
    cout << "GradeBook2's course name is :" << gradeBook2.getCourseName() << endl;
    return 0;
}