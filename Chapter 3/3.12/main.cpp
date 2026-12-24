#include <iostream>
#include "Account.h"
using namespace std;

int main(){
    Account account1(15);
    Account account2(-1);

    cout << "account1's balance is " << account1.getBalance() << "$\n";
    cout << "account2's balance is " << account2.getBalance() << "$\n";

    account1.credit(5);
    cout << "account1's balance is " << account1.getBalance() << "$\n";

    account1.debit(10);
    cout << "account1's balance is " << account1.getBalance() << "$\n";

    account1.debit(15);
    cout << "account1's balance is " << account1.getBalance() << "$\n";
}