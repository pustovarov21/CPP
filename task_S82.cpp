#include <iostream>
#include <string>
#include <locale.h>
using namespace std;

class CreditCard {
public:
    string cardNumber;
    double balance;

    CreditCard(string num, double bal) : cardNumber(num), balance(bal) {}

    CreditCard& operator+(CreditCard& other) {
        if (this->cardNumber == other.cardNumber) {
            cout << "Ошибка: нельзя сложить карту саму с собой!" << endl;
            return *this;
        }

        this->balance += other.balance;
        other.balance = 0.0;

        return *this;
    }
};

int main() {
    setlocale(LC_ALL, "Russian");

    CreditCard card1("1111-2222", 1000.0);
    CreditCard card2("3333-4444", 500.0);

    cout << "--- Баланс до операции ---" << endl;
    cout << "Карта 1 (" << card1.cardNumber << "): " << card1.balance << endl;
    cout << "Карта 2 (" << card2.cardNumber << "): " << card2.balance << endl;

    card1 + card2;

    cout << "\n--- Баланс после операции (C1 + C2) ---" << endl;
    cout << "Карта 1 (" << card1.cardNumber << "): " << card1.balance << endl;
    cout << "Карта 2 (" << card2.cardNumber << "): " << card2.balance << endl;

    return 0;
}
