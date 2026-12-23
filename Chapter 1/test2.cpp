#include "iostream"
#include "windows.h"

using namespace std;

int main(){

    SetConsoleOutputCP(CP_UTF8);

    int age;
    float height;
    string name;
    int weight;

    age = 21;
    height = 180.5;
    weight = 56;
    name = "周杰轮";

    cout << "我是" << name << "，今年" << age << "岁。" << endl;
    cout << "身高" << height << " cm，体重" << weight << "KG。" << endl;

}