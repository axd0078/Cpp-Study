#include <bits/stdc++.h>
#include <windows.h>

using namespace std;

int main(){

    SetConsoleOutputCP(CP_UTF8);
    float height,weight;

    cout << "Enter height and weight :";
    cin >> height >> weight;

    float bmi = weight / (height*height);

    cout << fixed << setprecision(6) << bmi << endl;
    //fixed 一旦写入后续持续生效 要想后面恢复使用 defaultfloat
    cout << defaultfloat << setprecision(6) << bmi << endl;

    if(bmi < 18.5){
        cout << "Underweight\n";
    }
    else if(bmi >= 18.5 && bmi <= 24.9){
        cout << "Normal\n";
    }
    else if(bmi >= 25 && bmi <= 29.9){
        cout << "Overweight\n";
    }
    else {
        cout << "Obese\n";
    }
}