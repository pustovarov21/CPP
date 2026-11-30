#include <iostream>
#include <locale.h>
using namespace std;

class CreditCard {
public:
    int Number;
    float Balance;

    CreditCard(int n, float b) {
        Number = n;
        Balance = b;
    }

    void Put(float V) {
        Balance += V;
    }

    void Take(float V) {
        if (V <= Balance) {
            Balance -= V;
        }
        else {
            cout << "Недостаточно денег на карте!" << endl;
        }
    }

    // Перегрузка бинарного оператора +
    CreditCard& operator+(CreditCard& C2) {
        Balance += C2.Balance;
        C2.Balance = 0;
        return *this;
    }
};

int main() {
    setlocale(LC_ALL, "Russian");

    float B1, B2;

    cout << "Введите баланс первой карты: ";
    cin >> B1;

    cout << "Введите баланс второй карты: ";
    cin >> B2;

    CreditCard firstCC(1234, B1);
    CreditCard secondCC(5678, B2);

    cout << "\nДо перевода:" << endl;
    cout << "Баланс первой карты: " << firstCC.Balance << " Р" << endl;
    cout << "Баланс второй карты: " << secondCC.Balance << " Р" << endl;

    firstCC + secondCC;

    cout << "\nПосле перевода:" << endl;
    cout << "Баланс первой карты: " << firstCC.Balance << " Р" << endl;
    cout << "Баланс второй карты: " << secondCC.Balance << " Р" << endl;

    return 0;
}
