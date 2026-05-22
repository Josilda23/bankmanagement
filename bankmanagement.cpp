#include <iostream>
#include <fstream>
using namespace std;

class Bank {
private:
    int accNo;
    string name;
    float balance;

public:
    void createAccount() {
        cout << "Enter Account Number: ";
        cin >> accNo;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Initial Balance: ";
        cin >> balance;
    }

    void deposit() {
        float amt;
        cout << "Enter Deposit Amount: ";
        cin >> amt;

        balance += amt;

        cout << "Amount Deposited Successfully!\n";
    }

    void withdraw() {
        float amt;
        cout << "Enter Withdraw Amount: ";
        cin >> amt;

        if (amt <= balance) {
            balance -= amt;
            cout << "Withdrawal Successful!\n";
        }
        else {
            cout << "Insufficient Balance!\n";
        }
    }

    void display() {
        cout << "\nAccount No: " << accNo;
        cout << "\nName: " << name;
        cout << "\nBalance: " << balance << endl;
    }

    void saveFile() {
        ofstream file("bank.txt", ios::app);

        file << accNo << " "
             << name << " "
             << balance << endl;

        file.close();
    }
};

int main() {
    Bank b;
    int choice;

    do {
        cout << "\n--- Bank Management System ---";
        cout << "\n1. Create Account";
        cout << "\n2. Deposit";
        cout << "\n3. Withdraw";
        cout << "\n4. Display Account";
        cout << "\n5. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                b.createAccount();
                b.saveFile();
                break;

            case 2:
                b.deposit();
                break;

            case 3:
                b.withdraw();
                break;

            case 4:
                b.display();
                break;

            case 5:
                cout << "Thank You!";
                break;

            default:
                cout << "Invalid Choice!";
        }

    } while(choice != 5);

    return 0;
}