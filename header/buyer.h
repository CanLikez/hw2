#ifndef BUYER_H
#define BUYER_H

#include <string>
#include "BankCustomer.h"

using namespace std;

class Buyer {
protected:
    string userId;
    string username;
    string password;
    bool loggedIn;
    BankCustomer bankAccount;

public:
    Buyer(const string& username, const string& password);

    string getUserId() const;
    string getUsername() const;

    bool checkPassword(const string& pass) const;
    bool login(const string& pass);
    void logout();
    bool isLoggedIn() const;

    BankCustomer& getBankAccount();

    void topUp(double amount);
    void withdraw(double amount);
    void showCashFlowToday() const;
    void showCashFlowMonth() const;
    
    void purchaseItem(double price);
    void checkSpending(int k_days) const;
};

#endif