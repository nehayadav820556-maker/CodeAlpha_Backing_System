#include <iostream>
#include <vector>
using namespace std;

// Transaction Class
class Transaction {
public:
    string type;
    double amount;

    Transaction(string t, double a) {
        type = t;
        amount = a;
    }
};

// Account Class
class Account {
public:
    int accountNumber;
    double balance;
    vector<Transaction> history;

    Account(int accNo, double bal) {
        accountNumber = accNo;
        balance = bal;
    }

    void deposit(double amt) {
        balance += amt;
        history.push_back(Transaction("Deposit", amt));
        cout << "Amount Deposited Successfully\n";
    }

    void withdraw(double amt) {
        if (amt <= balance) {
            balance -= amt;
            history.push_back(Transaction("Withdraw", amt));
            cout << "Amount Withdrawn Successfully\n";
        } else {
            cout << "Insufficient Balance\n";
        }
    }

    void showDetails() {
        cout << "\nAccount Number: " << accountNumber;
        cout << "\nBalance: " << balance << endl;
    }

    void showTransactions() {
        cout << "\nTransaction History:\n";
        for (auto t : history) {
            cout << t.type << " : " << t.amount << endl;
        }
    }
};

// Customer Class
class Customer {
public:
    string name;
    Account acc;

    Customer(string n, int accNo, double bal) : acc(accNo, bal) {
        name = n;
    }

    void displayCustomer() {
        cout << "\nCustomer Name: " << name;
        acc.showDetails();
    }
};

int main() {
    Customer c1("Neha", 101, 5000);

    c1.displayCustomer();

    c1.acc.deposit(1000);
    c1.acc.withdraw(2000);

    c1.acc.showDetails();
    c1.acc.showTransactions();

    return 0;
}