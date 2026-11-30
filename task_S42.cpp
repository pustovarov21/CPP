#include <iostream>
#include <locale.h>
using namespace std;

void sort(int a[10]) {
    for (int i = 0; i < 10; i++) {
        for (int j = i + 1; j < 10; j++) {
            if (a[i] < a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    int a[10] = {15, 4, 27, 11, 3, 19, 8, 22, 6, 13};

    sort(a);

    cout << "Отсортированный массив: ";

    for (int i = 0; i < 10; i++) {
        cout << a[i] << " ";
    }

    cout << endl;

    return 0;
}
