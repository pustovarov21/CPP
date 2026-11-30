#include <iostream>
#include <string>
#include <locale.h>
using namespace std;

class Text {
public:
    string str;

    Text(string s) {
        str = s;
    }

    void operator++() {
        for (int i = 0; i < str.length(); i++) {
            str[i]++;
        }
    }

    void operator--() {
        for (int i = 0; i < str.length(); i++) {
            str[i]--;
        }
    }
};

int main() {
    setlocale(LC_ALL, "Russian");

    string s;

    cout << "Введите строку: ";
    getline(cin, s);

    Text text(s);

    ++text;
    cout << "После ++: " << text.str << endl;

    --text;
    cout << "После --: " << text.str << endl;

    return 0;
}
