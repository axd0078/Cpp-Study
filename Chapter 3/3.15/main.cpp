#include <iostream>
#include <string>
#include "Date.h"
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

    // 1. 构造器正确保存年月日
    {
        Date d(2024, 12, 24);
        check("构造器: year = 2024", d.getYear() == 2024);
        check("构造器: month = 12", d.getMonth() == 12);
        check("构造器: day = 24", d.getDay() == 24);
    }

    // 2. displayDate 格式 month/day/year
    {
        Date d(2024, 12, 24);
        check("displayDate = 12/24/2024", d.displayDate() == "12/24/2024");
        Date d2(2025, 1, 5);
        check("displayDate = 1/5/2025", d2.displayDate() == "1/5/2025");
    }

    // 3. setYear / setMonth / setDay
    {
        Date d(2024, 12, 24);
        d.setYear(2030);
        d.setMonth(6);
        d.setDay(15);
        check("setYear 后 year = 2030", d.getYear() == 2030);
        check("setMonth 后 month = 6", d.getMonth() == 6);
        check("setDay 后 day = 15", d.getDay() == 15);
        check("修改后 displayDate = 6/15/2030", d.displayDate() == "6/15/2030");
    }

    // 4. 月份边界值 1 和 12 保留
    {
        Date d1(2024, 1, 10);
        check("month = 1 保留", d1.getMonth() == 1);
        Date d12(2024, 12, 10);
        check("month = 12 保留", d12.getMonth() == 12);
    }

    // 5. 月份越界 -> 设为 1
    {
        Date d0(2024, 0, 10);
        check("month = 0 -> 1", d0.getMonth() == 1);
        Date d13(2024, 13, 10);
        check("month = 13 -> 1", d13.getMonth() == 1);
        Date dneg(2024, -3, 10);
        check("month = -3 -> 1", dneg.getMonth() == 1);
    }

    // 6. 日、年直接保存（无校验）
    {
        Date d(2024, 12, 31);
        check("day = 31 保留", d.getDay() == 31);
        Date d2(1999, 12, 1);
        check("year = 1999 保留", d2.getYear() == 1999);
    }

    cout << "\n结果: " << passed << " 通过, " << failed << " 失败\n";
    return failed == 0 ? 0 : 1;
}
