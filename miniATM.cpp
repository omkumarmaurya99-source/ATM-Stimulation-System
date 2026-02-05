#include <iostream>
using namespace std;

class ATM {
private:
    int pin = 1234;
    double balance = 5000; // double balance is used to store bigger and precise value than float

public:
    void validatePIN() {
        int enteredPin;
        cout << "Enter PIN: ";
        cin >> enteredPin;

        if (enteredPin != pin) {
            throw "Invalid PIN!";
        }

        cout << "PIN Verified Successfully!\n";
    }

    void checkBalance() {
        cout << "Your Current Balance is: Rs. " << balance << endl;
    }

    void depositMoney() {
        double amount;
        cout << "Enter amount to deposit: ";
        cin >> amount;

        balance += amount;
        cout << "Amount Deposited Successfully!\n";
    }

    void withdrawMoney() {
        double amount;
        cout << "Enter amount to withdraw: ";
        cin >> amount;

        if (amount > balance) {
            throw "Insufficient Balance!";
        }

        balance -= amount;
        cout << "Please collect your cash.\n";
    }

    void menu() {
        int choice;
        do {
            cout << "\n----- ATM MENU -----\n";
            cout << "1. Check Balance\n";
            cout << "2. Deposit Money\n";
            cout << "3. Withdraw Money\n";
            cout << "4. Exit\n";
            cout << "Enter your choice: ";
            cin >> choice;

            switch (choice) {
                case 1:
                    checkBalance();
                    break;

                case 2:
                    depositMoney();
                    break;

                case 3:
                    try {
                        withdrawMoney();
                    } catch (const char* msg) {
                        cout << "Error: " << msg << endl;
                    }
                    break;

                case 4:
                    cout << "Thank you for using ATM!\n";
                    break;

                default:
                    cout << "Invalid Choice!\n";
            }
        } while (choice != 4);
    }
};

int main() {
    ATM atm;

    try {
        atm.validatePIN();
        atm.menu();
    } catch (const char* msg) {
        cout << "Error: " << msg << endl;
    }

    return 0;
}
