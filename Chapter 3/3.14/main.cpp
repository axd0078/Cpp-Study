#include <iostream>
#include <string>
#include "Employee.h"
#include "windows.h"
using namespace std;

int passed = 0;
int failed = 0;

void check(const string& name, bool cond) {
    if (cond) {
        cout << "[PASS] " << name << "\n";
        ++passed;
    } else {
        cout << "[FAIL] " << name << "\n";
        ++failed;
    }
}

int main() {
    SetConsoleOutputCP(CP_UTF8);

    // 1. 构造器正确保存姓名和月薪
    {
        Employee e("Zhang", "San", 5000);
        check("构造器: firstName = Zhang", e.getFirstName() == "Zhang");
        check("构造器: lastName = San", e.getLastName() == "San");
        check("构造器: salary = 5000", e.getSalary() == 5000);
    }

    // 2. 构造器传入负数月薪 -> 应设为 0
    {
        Employee e("Li", "Si", -100);
        check("构造器负数月薪 -> 0", e.getSalary() == 0);
    }

    // 3. 构造器传入 0 月薪 -> 应为 0
    {
        Employee e("Wang", "Wu", 0);
        check("构造器零月薪 -> 0", e.getSalary() == 0);
    }

    // 4. set/get 姓名
    {
        Employee e("A", "B", 100);
        e.setFirstName("Zhao");
        e.setLastName("Liu");
        check("setFirstName 后 getFirstName = Zhao", e.getFirstName() == "Zhao");
        check("setLastName 后 getLastName = Liu", e.getLastName() == "Liu");
    }

    // 5. setSalary 正常值
    {
        Employee e("A", "B", 100);
        e.setSalary(7500);
        check("setSalary(7500) -> 7500", e.getSalary() == 7500);
    }

    // 6. setSalary 负数 -> 0
    {
        Employee e("A", "B", 100);
        e.setSalary(-250);
        check("setSalary(-250) -> 0", e.getSalary() == 0);
    }

    // 7. setSalary 0 -> 0
    {
        Employee e("A", "B", 100);
        e.setSalary(0);
        check("setSalary(0) -> 0", e.getSalary() == 0);
    }

    cout << "\n结果: " << passed << " 通过, " << failed << " 失败\n";
    return failed == 0 ? 0 : 1;
}
