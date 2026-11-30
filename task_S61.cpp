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

int main() {
    setlocale(LC_ALL, "Russian");

    CreditCard firstCC(1234, 50);

    CreditCard* pCC = &firstCC;

    cout << "Номер карты: " << pCC->Number << endl;
    cout << "Баланс: " << pCC->Balance << " Р" << endl;

    float V;

    cout << "Сколько положить на карту? ";
    cin >> V;
    pCC->Put(V);

    cout << "Сколько снять с карты? ";
    cin >> V;
    pCC->Take(V);

    cout << "Итоговый баланс: " << pCC->Balance << " Р" << endl;

    return 0;
}
