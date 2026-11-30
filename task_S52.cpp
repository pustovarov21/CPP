#include <iostream>
#include <locale.h>
using namespace std;

class Bucket {
public:
    float volume;
    float used;

    Bucket(float v) {
        volume = v;
        used = 0;
    }

    void flush() {
        used = 0;
    }

    float fill(float v) {
        float freeVolume = volume - used;

        if (v <= freeVolume) {
            used += v;
            return 0;
        }
        else {
            used = volume;
            return v - freeVolume;
        }
    }
};

int main() {
    setlocale(LC_ALL, "Russian");

    float volume, v;

    cout << "Введите объем ведра в литрах: ";
    cin >> volume;

    Bucket bucket(volume);

    cout << "Сколько литров налить? ";
    cin >> v;

    float result = bucket.fill(v);

    cout << "В ведре сейчас: " << bucket.used << " л" << endl;
    cout << "Не поместилось: " << result << " л" << endl;

    cout << "Опустошаем ведро..." << endl;
    bucket.flush();

    cout << "В ведре сейчас: " << bucket.used << " л" << endl;

    return 0;
}
