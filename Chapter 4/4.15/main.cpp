#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    double salary = 200;
    double sales = 0;
    cout << "Enter sales in dollars (-1 to end): ";
    cin >> sales;
    while(static_cast<int>(sales) != -1){
        salary += 0.09 * sales;
        cout << "salary is: $" << salary << endl;
        salary = 200;
        cout << "Enter sales in dollars (-1 to end): ";
        cin >> sales;
    }
}