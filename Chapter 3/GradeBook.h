#include <string>
#pragma once
//GradeBook class definition
class GradeBook{
public://成员访问说明符后面跟冒号
    explicit GradeBook(std::string);
    void setCourseName(std::string);
    std::string getCourseName() const;
    void displayMessage() const;
private:
    std::string courseName;
};//end class GradeBook