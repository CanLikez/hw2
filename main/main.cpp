#include <iostream>
#include <vector>
#include "Bank.h"
#include "BankCustomer.h"
using namespace std;

int main() {
    vector<BankCustomer> data;

    // akun dummy
    BankCustomer c1("USR001", 50000);
    BankCustomer c2("USR002", 100000);

    data.push_back(c1);
    data.push_back(c2);

    // tes
    data[0].topUp(25000);
    data[0].topUp(500000);

    data[1].topUp(1000);
    data[1].backdateLastTransaction(31);
    
    cout << "\n[All Customers]\n";
    Bank::listAllCustomers(data);

    cout << "\n[Top Users Hari Ini]\n";
    Bank::listTopUsersToday(data, 2);

    cout << "\n[Cashflow Today]\n";
    data[0].listCashFlowToday();
    cout << "\n[month]\n";
    data[0].listCashFlowMonth();

    cout << "\n[Cashflow Today]\n";
    data[1].listCashFlowToday();
    cout << "\n[month]\n";
    data[1].listCashFlowMonth();

    cout << "\n[Transaksi Minggu Ini untuk USR001]\n";
    Bank::listWeeklyTransactions(data[0]);

    Bank::listDormantAccounts(data);
    return 0;
}
