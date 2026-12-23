#include "iostream"
#include "windows.h"

#define NAME "周杰轮"
#define AGE 21
#define HEIGHT 180.5
#define WEIGHT 56

using namespace std;

int main(){
    SetConsoleOutputCP(CP_UTF8);
    cout << "我是" << NAME << "，今年" << AGE << "岁。" << endl;
    cout << "身高" << HEIGHT << " cm，体重" << WEIGHT << "KG。" << endl;
    return 0;
}