#include <iostream>
using namespace std;

class CryptoExchange {
private:
    float balance;
    float crypto;

public:
    CryptoExchange() {
        balance = 10000; // starting money
        crypto = 0;
    }

    void showBalance() {
        cout << "Money Balance: " << balance << endl;
        cout << "Crypto Balance: " << crypto << endl;
    }

    void buyCrypto(float amount) {
        if (amount <= balance) {
            balance -= amount;
            crypto += amount / 100; // assume price = 100 per coin
            cout << "Crypto Bought Successfully\n";
        } else {
            cout << "Not enough balance\n";
        }
    }

    void sellCrypto(float amount) {
        if (amount <= crypto) {
            crypto -= amount;
            balance += amount * 100;
            cout << "Crypto Sold Successfully\n";
        } else {
            cout << "Not enough crypto\n";
        }
    }
};

int main() {
    CryptoExchange user;
    int choice;
    float amount;

    do {
        cout << "\n1. Show Balance\n2. Buy Crypto\n3. Sell Crypto\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            user.showBalance();
            break;

        case 2:
            cout << "Enter amount to buy: ";
            cin >> amount;
            user.buyCrypto(amount);
            break;

        case 3:
            cout << "Enter crypto to sell: ";
            cin >> amount;
            user.sellCrypto(amount);
            break;

        case 4:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 4);

    return 0;
}
