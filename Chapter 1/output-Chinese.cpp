#include "iostream"
//#include "windows.h"
using namespace std;
int main(){
    //SetConsoleOutputCP(CP_UTF8);
    system("chcp 65001");
    cout << "输出中文" << endl;
    return 0;
}
//1. use windows.h SetConsoleOutputCP(CP_UTF8);
//2. use system("chcp 65001");