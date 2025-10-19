#ifndef BANK_CUSTOMER_H
#define BANK_CUSTOMER_H

#include <string>
#include <vector>
#include <ctime>

using namespace std;

struct BankTransaction {
    double amount;
    string type;
    time_t timestamp;
};

class BankCustomer {
private:
    string accountId;
    string ownerId;
    double balance;
    vector<BankTransaction> transactionHistory;

public:
    BankCustomer() : ownerId(""), accountId(""), balance(0.0) {}
    BankCustomer(const string& ownerId, double initialBalance = 0.0);

    string getAccountId() const;
    string getOwnerId() const;
    double getBalance() const;
    const vector<BankTransaction>& getTransactionHistory() const;

    void topUp(double amount);
    bool withdraw(double amount);
    void listCashFlowToday() const;
    void listCashFlowMonth() const;
    // void backdateLastTransaction(int days);
};

#endif