#include <iostream>
#include <string>
using namespace std;

// Base Class
class Account {
protected:
    string name;
    int acc_no;
    string type;
    double balance;

public:
    Account(string cname, int cacc_no, string ctype, double cbalance) {
        name = cname;
        acc_no = cacc_no;
        type = ctype;
        balance = cbalance;
    }

    void display_balance() {
        cout << "\nAccount Number: " << acc_no;
        cout << "\nCustomer Name: " << name;
        cout << "\nAccount Type: " << type;
        cout << "\nCurrent Balance: " << balance << "\n";
    }

    void deposit() {
        double amt;
        cout << "Enter amount to deposit: ";
        cin >> amt;
        balance += amt;
        cout << "Amount deposited successfully!\n";
        display_balance();
    }

    void withdraw() {
        double amt;
        cout << "Enter amount to withdraw: ";
        cin >> amt;
        if (amt > balance) {
            cout << "Insufficient balance!\n";
        } else {
            balance -= amt;
            cout << "Withdrawal successful!\n";
            display_balance();
        }
    }

    double getBalance() { return balance; }
    void setBalance(double b) { balance = b; }
    string getType() { return type; }
};

// Derived Class for Savings Account
class Savings : public Account {
public:
    Savings(string cname, int cacc_no, double cbalance)
        : Account(cname, cacc_no, "Savings", cbalance) {}

    void compute_interest() {
        double rate, time;
        cout << "Enter interest rate (% per year): ";
        cin >> rate;
        cout << "Enter time (in years): ";
        cin >> time;
        double interest = (balance * rate * time) / 100.0;
        cout << "Interest: " << interest << "\n";
        balance += interest;
        display_balance();
    }
};

// Derived Class for Current Account
class Current : public Account {
public:
    Current(string cname, int cacc_no, double cbalance)
        : Account(cname, cacc_no, "Current", cbalance) {}

    void check_min_balance() {
        double min_balance = 2000.0;
        double penalty = 100.0;
        if (balance < min_balance) {
            cout << "Balance is below minimum! Penalty imposed: " << penalty << "\n";
            balance -= penalty;
        } else {
            cout << "Balance is above minimum. No penalty.\n";
        }
        display_balance();
    }
};

int main() {
    string name, type;
    int acc_no, choice;
    double balance;

    cout << "Enter customer name: ";
    getline(cin, name);
    cout << "Enter account number: ";
    cin >> acc_no;
    cout << "Enter account type (Savings/Current): ";
    cin >> type;
    cout << "Enter initial balance: ";
    cin >> balance;

    // Create object depending on account type
    if (type == "Savings" || type == "savings") {
        Savings acc(name, acc_no, balance);

        do {
            cout << "\n--- Menu ---\n";
            cout << "1. Display Balance\n";
            cout << "2. Deposit\n";
            cout << "3. Withdraw\n";
            cout << "4. Compute Interest\n";
            cout << "5. Exit\n";
            cout << "Enter choice: ";
            cin >> choice;

            switch (choice) {
            case 1: acc.display_balance(); break;
            case 2: acc.deposit(); break;
            case 3: acc.withdraw(); break;
            case 4: acc.compute_interest(); break;
            case 5: cout << "Thank you!\n"; break;
            default: cout << "Invalid choice!\n";
            }
        } while (choice != 5);

    } else if (type == "Current" || type == "current") {
        Current acc(name, acc_no, balance);

        do {
            cout << "\n--- Menu ---\n";
            cout << "1. Display Balance\n";
            cout << "2. Deposit\n";
            cout << "3. Withdraw\n";
            cout << "4. Check Minimum Balance & Impose Penalty\n";
            cout << "5. Exit\n";
            cout << "Enter choice: ";
            cin >> choice;

            switch (choice) {
            case 1: acc.display_balance(); break;
            case 2: acc.deposit(); break;
            case 3: acc.withdraw(); break;
            case 4: acc.check_min_balance(); break;
            case 5: cout << "Thank you!\n"; break;
            default: cout << "Invalid choice!\n";
            }
        } while (choice != 5);

    } else {
        cout << "Invalid account type entered!\n";
    }

    return 0;
}

