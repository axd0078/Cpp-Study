#include <iostream>
#include <string>
#include "windows.h"
#include "Invoice.h"
using namespace std;

// 简易测试辅助：逐个用例打印结果并计数
static int passed = 0;
static int failed = 0;

void check(const string& name, bool ok) {
    cout << (ok ? "[PASS] " : "[FAIL] ") << name << "\n";
    if (ok) ++passed;
    else    ++failed;
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    // 用例1：正常构造，各 get 应返回传入值
    Invoice inv1("P1001", "Hex bolt M8×30", 120, 250);
    check("partNum 正确",        inv1.getPartNum() == "P1001");
    check("partDescription 正确", inv1.getPartDescription() == "Hex bolt M8×30");
    check("soldQuantity 正确",    inv1.getSoldQuantity() == 120);
    check("partPrice 正确",       inv1.getPartPrice() == 250);

    // 用例2：正常金额 = 120 * 250 = 30000
    check("正常金额 30000", inv1.getInvoiceAmount() == 30000);

    // 用例3：负单价 → 金额应为 0
    Invoice inv2("P2056", "Deep groove ball bearing 6204", 35, -1);
    check("负单价金额为 0", inv2.getInvoiceAmount() == 0);

    // 用例4：负数量 → 金额应为 0
    Invoice inv3("P9999", "Test item", -5, 100);
    check("负数量金额为 0", inv3.getInvoiceAmount() == 0);

    // 用例5：数量为 0 → 金额应为 0
    Invoice inv4("P0000", "Zero qty", 0, 100);
    check("数量为 0 金额为 0", inv4.getInvoiceAmount() == 0);

    // 用例6：set 修改后再算金额 = 3 * 10 = 30
    inv1.setSoldQuantity(3);
    inv1.setPartPrice(10);
    check("set 后金额 30", inv1.getInvoiceAmount() == 30);

    // 汇总
    cout << "\n共 " << (passed + failed) << " 个用例，通过 " << passed
         << "，失败 " << failed << "\n";
    return failed == 0 ? 0 : 1;
}
