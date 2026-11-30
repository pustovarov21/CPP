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
};

void Transfer(CreditCard& C1, CreditCard& C2, float V) {
    if (C1.Number == C2.Number) {
        cout << "Это одна и та же карта. Перевод не проводится!" << endl;
    }
    else if (V > C1.Balance) {
        cout << "Недостаточно денег для перевода!" << endl;
    }
    else {
        C1.Take(V);
        C2.Put(V);
        cout << "Перевод выполнен успешно!" << endl;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    CreditCard firstCC(1234, 50);
    CreditCard secondCC(5678, 100);

    float V;

    cout << "Введите сумму перевода: ";
    cin >> V;

    Transfer(firstCC, secondCC, V);

    cout << "Баланс первой карты: " << firstCC.Balance << " Р" << endl;
    cout << "Баланс второй карты: " << secondCC.Balance << " Р" << endl;

    return 0;
}
