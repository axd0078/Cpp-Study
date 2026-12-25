#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    int accout = 0;
    double balance = 0;
    double charges = 0;
    double credits = 0;
    double limit = 0;
    cout << setprecision(2) << fixed ;
    cout << "Enter accout number (or -1 to quit): ";
    cin >> accout;
    while(accout != -1){
        cout << "Enter beginning balance: ";
        cin >> balance;
        cout << "Enter total charges: ";
        cin >> charges;
        cout << "Enter total credits: ";
        cin >> credits;
        cout << "Enter credit limit: ";
        cin >> limit;
        double newBalance = balance + charges - credits;
        cout << "New balance is " << newBalance << endl;
        if(newBalance > limit){
            cout << "Accout:\t\t" << accout << endl;
            cout << "Credit limit:\t" << limit << endl;
            cout << "Balance:\t" << newBalance << endl;
            cout << "Credit Limit Exceeded." << endl;
        }
        cout << "Enter accout number (or -1 to quit): ";
        cin >> accout;
    }
}