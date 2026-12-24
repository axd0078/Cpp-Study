#include "Employee.h"

Employee::Employee(std::string firstName,std::string lastName,int salary){
    setFirstName(firstName);
    setLastName(lastName);
    setSalary(salary);
}

void Employee::setFirstName(std::string firstName){
    this->firstName = firstName;
}

void Employee::setLastName(std::string lastName){
    this->lastName = lastName;
}

void Employee::setSalary(int salary){
    if(salary < 0) this->salary = 0;
    else this->salary = salary;
}


std::string Employee::getFirstName() const{
    return firstName;
}
std::string Employee::getLastName() const{
    return lastName;
}
int Employee::getSalary() const{
    return salary;
}

