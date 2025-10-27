#include <iostream>
#include <iomanip>  // for formatting decimals

using std::cout;
using std::cin;
using std::endl;
using std::fixed;
using std::setprecision;

// =============================
// Account Class Definition
// =============================
class Account {
private:
    double balance;

public:

    // Constructor
    Account(double initialBalance) {
        if (initialBalance >= 1000.0) {
            balance = initialBalance;
        } else {
            balance = 0.0;
            cout << "Warning: Initial balance invalid. "
                 << "Account set to $0.00." << endl;
        }
    }

    // Deposit function
    void Deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit successful. "
                 << "New balance: $" << fixed << setprecision(2) << balance << endl;
        } else {
            cout << "Invalid deposit amount. Try again." << endl;
        }
    }

    // Withdraw function
    void Withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid withdrawal amount. Try again." << endl;
        } else if (amount > balance) {
            cout << "Debit amount exceeds account balance." << endl;
        } else {
            balance -= amount;
            cout << "Withdrawal successful. "
                 << "New balance: $" << fixed << setprecision(2) << balance << endl;
        }
    }

    // GetBalance function
    double GetBalance() const {
        return balance;
    }
};

// =============================
// Main Program (ATM Simulation)
// =============================
int main() {
    double initialBalance;

    cout << "============================" << endl;
    cout << "     KTMJ BANK ATM SYSTEM     " << endl;
    cout << "============================" << endl;

    cout << "\nEnter initial account balance ($1000 minimum): $";
    cin >> initialBalance;

    // Create account object
    Account userAccount(initialBalance);

    int choice;
    do {
        cout << "\n----------- MENU -----------" << endl;
        cout << "1. Check Account Balance" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Exit" << endl;
        cout << "----------------------------" << endl;
        cout << "Enter your choice (1–4): ";
        cin >> choice;

        switch (choice) {
            case 1: {
                cout << "Current Balance: $"
                     << fixed << setprecision(2)
                     << userAccount.GetBalance() << endl;
                break;
            }
            case 2: {
                double amount;
                cout << "Enter amount to deposit: $";
                cin >> amount;
                userAccount.Deposit(amount);
                break;
            }
            case 3: {
                double amount;
                cout << "Enter amount to withdraw: $";
                cin >> amount;
                userAccount.Withdraw(amount);
                break;
            }
            case 4:
                cout << "Thank you for using XYZ Bank ATM!" << endl;
                break;
            default:
                cout << "Invalid choice. Please enter 1–4." << endl;
        }

    } while (choice != 4);

    cout << "\nProgram ended successfully." << endl;
    return 0;
}