#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber = 101;
    double balance = 5000;

public:
    void deposit(double amount) {
        balance += amount;
    }

    void withdraw(double amount) {
        if (amount <= balance)
            balance -= amount;
        else
            cout << "Insufficient Balance!" << endl;
    }

    void displayBalance() {
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAccount account;

    double depositAmount, withdrawAmount;

    cout << "Sample Input:" << endl;

    cout << "Deposit = ";
    cin >> depositAmount;

    account.deposit(depositAmount);

    cout << "Withdraw = ";
    cin >> withdrawAmount;

    account.withdraw(withdrawAmount);

    cout << "Sample Output:" << endl;
    account.displayBalance();

    return 0;
}