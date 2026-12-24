#include <iostream>
#include "Account.h"


Account::Account(int balance){
    if(balance >= 0) accountBalance = balance;
    else{
        accountBalance = 0;
        std::cerr << "The balance is invalid!" << std::endl;
    }
}
void Account::credit(int amount){
    accountBalance += amount;
}
void Account::debit(int amount){
    if(amount > accountBalance){
        std::cerr << "Debit amount exceeded account balance." << std::endl;
    }
    else{
        accountBalance -= amount;
    }
}
int Account::getBalance() const{
    return accountBalance;
}
