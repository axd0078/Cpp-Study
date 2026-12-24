#pragma once

class Account{
public:
    explicit Account(int balance);
    void credit(int amount);
    void debit(int amount);
    int getBalance() const;

private:
    int accountBalance;
};