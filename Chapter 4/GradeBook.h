#include <string>
#pragma once
//GradeBook class definition
class GradeBook{
public://成员访问说明符后面跟冒号
    explicit GradeBook(std::string,std::string);

    void setCourseName(std::string);
    std::string getCourseName() const;
    
    void setTeacherName(std::string);
    std::string getTeacherName() const;

    void displayMessage() const;
    void determineClassAverage() const;
private:
    std::string teacherName;
    std::string courseName;
};//end class GradeBook