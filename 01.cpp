#include <iostream>
#include <string>
using namespace std;

class Account {
public:
    string name;
    int acc_no;
    string type;
    double balance;

    void create_account() {
        cout << "Enter customer name: ";
        getline(cin, name);
        cout << "Enter account number: ";
        cin >> acc_no;
        cout << "Enter account type (Savings/Current): ";
        cin >> type;
        cout << "Enter initial balance: ";
        cin >> balance;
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

    void compute_interest() {
        if (type == "Savings" || type == "savings") {
            double rate, time;
            cout << "Enter interest rate (% per year): ";
            cin >> rate;
            cout << "Enter time (in years): ";
            cin >> time;
            double interest = (balance * rate * time) / 100.0;
            cout << "Interest: " << interest << "\n";
            balance += interest;
            display_balance();
        } else {
            cout << "Interest calculation is for Savings account only!\n";
        }
    }

    void check_min_balance() {
        if (type == "Current" || type == "current") {
            double min_balance = 2000.0;
            double penalty = 100.0;
            if (balance < min_balance) {
                cout << "Balance is below minimum! Penalty imposed: " << penalty << "\n";
                balance -= penalty;
                display_balance();
            } else {
                cout << "Balance is above minimum. No penalty.\n";
            }
        } else {
            cout << "Minimum balance check is for Current account only!\n";
        }
    }
};

int main() {
    Account acc;
    int choice;
    acc.create_account();

    do {
        cout << "\n--- Menu ---\n";
        cout << "1. Display Balance\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. Compute Interest\n";
        cout << "5. Check Minimum Balance & Impose Penalty\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1: acc.display_balance(); break;
        case 2: acc.deposit(); break;
        case 3: acc.withdraw(); break;
        case 4: acc.compute_interest(); break;
        case 5: acc.check_min_balance(); break;
        case 6: cout << "Thank you!\n"; break;
        default: cout << "Invalid choice!\n";
        }
    } while (choice != 6);

    return 0;
}

