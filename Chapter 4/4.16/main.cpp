#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    double salary = 0;//总薪水
    double wage = 0;//时薪
    double time = 0;//时长
    cout << "Enter hours worked (-1 to end): ";
    cin >> time;
    while(static_cast<int>(time) != -1){
        cout << "Enter hourly rate of the employee ($00.00): ";
        cin >> wage;
        if(time > 40){
            salary = 40 * wage + (time - 40)* wage * 1.5;
        }
        else{
            salary = time * wage;
        }
        cout << "Salary is $" << salary << "\n\n" ;
        cout << "Enter hours worked (-1 to end): ";
        cin >> time;
    }
}