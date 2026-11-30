#include <iostream>
#include <cstring>
#include <locale.h>
using namespace std;

void reverse(char str[]) {
    int len = strlen(str);

    for (int i = len - 1; i >= 0; i--) {
        cout << str[i];
    }

    cout << endl;
}

int main() {
    setlocale(LC_ALL, "Russian");

    char str[100];

    cout << "¬ведите строку: ";
    cin.getline(str, 100);

    reverse(str);

    return 0;
}
