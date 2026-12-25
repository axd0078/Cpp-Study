#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    int totalMiles = 0;
    int totalGallons = 0;
    int miles = 0;
    int gallons = 0;
    cout << "Enter miles driven (-1 to quit): ";
    cin >> miles;
    while(miles != -1){
        cout << "Enter gallons used: ";
        cin >> gallons;
        totalGallons += gallons;
        totalMiles += miles;
        double MPG = static_cast<double>(miles) / gallons;
        double totalMPG = static_cast<double>(totalMiles) / totalGallons;
        cout << setprecision(6) << fixed;
        cout << "MPG this trip: " << MPG << endl;
        cout << "Total MPG: " << totalMPG << endl;
        cout << "Enter miles driven (-1 to quit): ";
        cin >> miles;
    }
    return 0;
}