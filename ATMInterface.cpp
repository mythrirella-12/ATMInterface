#include <iostream>
#include <string>
using namespace std;

int main() {

    string userId = "1234";
    int userPin = 1111;
    double balance = 5000.0;

    string enteredId;
    int enteredPin;

    cout << "Welcome to ATM" << endl;

    cout << "Enter User ID: ";
    cin >> enteredId;

    cout << "Enter PIN: ";
    cin >> enteredPin;

    if (enteredId == userId && enteredPin == userPin) {

        int choice;

        do {
            cout << "\n---- ATM MENU ----" << endl;
            cout << "1. Check Balance" << endl;
            cout << "2. Deposit" << endl;
            cout << "3. Withdraw" << endl;
            cout << "4. Exit" << endl;
            cout << "Enter your choice: ";

            cin >> choice;

            switch (choice) {

                case 1:
                    cout << "Your Balance: " << balance << endl;
                    break;

                case 2: {
                    double deposit;

                    cout << "Enter amount to deposit: ";
                    cin >> deposit;

                    balance += deposit;

                    cout << "Deposit Successful!" << endl;
                    break;
                }

                case 3: {
                    double withdraw;

                    cout << "Enter amount to withdraw: ";
                    cin >> withdraw;

                    if (withdraw <= balance) {

                        balance -= withdraw;
                        cout << "Withdrawal Successful!" << endl;
                    }
                    else {

                        cout << "Insufficient Balance!" << endl;
                    }

                    break;
                }

                case 4:
                    cout << "Thank you for using ATM!" << endl;
                    break;

                default:
                    cout << "Invalid choice!" << endl;
            }

        } while (choice != 4);

    }
    else {

        cout << "Invalid User ID or PIN!" << endl;
    }

    return 0;
}