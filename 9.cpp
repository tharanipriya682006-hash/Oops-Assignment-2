#include <iostream>
using namespace std;

// ========================== BankAccount Class ==========================
class BankAccount {
private:
    // Private data members to ensure encapsulation and data hiding
    string accountHolder;
    int accountNumber;
    double balance;

public:
    // Constructor with initialization list
    BankAccount(string name, int accNo, double initialBalance) 
        : accountHolder(name), accountNumber(accNo), balance(initialBalance) 
    {
        if(initialBalance < 0) {
            balance = 0;  // Prevent invalid negative balance
            cout << "Initial balance cannot be negative. Setting balance to 0." << endl;
        }
    }

    // Deposit function
    void deposit(double amount) {
        if(amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    // Withdraw function
    void withdraw(double amount) {
        if(amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: $" << amount << endl;
        } else {
            cout << "Invalid or insufficient funds for withdrawal!" << endl;
        }
    }

    // Display account details
    void display() const {
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: $" << balance << endl;
    }
};

int main() {
    // Create a BankAccount object using constructor initialization
    BankAccount myAccount("Alice Johnson", 123456, 500.0);

    // Display initial account details
    myAccount.display();

    // Perform deposit and withdrawal operations
    myAccount.deposit(200);
    myAccount.withdraw(100);
    myAccount.withdraw(700); // Should show insufficient funds

    // Display final account details
    myAccount.display();

    // Attempting to access private data directly would cause an error:
    // myAccount.balance = 1000;  // ERROR: 'balance' is private

    return 0;
}
