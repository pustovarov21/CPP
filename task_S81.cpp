#include <iostream>
#include <string>
#include <locale.h>
using namespace std;

class MyString {
public:
    string str;

    MyString(string s) : str(s) {}

    MyString& operator++() {
        for (size_t i = 0; i < str.length(); ++i) {
            str[i]++;
        }
        return *this;
    }

    MyString& operator--() {
        for (size_t i = 0; i < str.length(); ++i) {
            str[i]--;
        }
        return *this;
    }
};

int main() {
    setlocale(LC_ALL, "Russian");

    string input;
    cout << "Введите строку (латиницей, например 'abc'): ";
    getline(cin, input);

    MyString text(input);

    ++text;
    cout << "После ++ (сдвиг на 1): " << text.str << endl;

    --text;
    cout << "После -- (сдвиг обратно): " << text.str << endl;

    return 0;
}
