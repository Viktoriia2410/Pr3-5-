#include <iostream>
#include <locale>
using namespace std;

int main() {
    // Увімкнення української локалі
    setlocale(LC_ALL, "ukr");

    double a, b, c;
    cout << "Введіть три сторони трикутника: ";
    cin >> a >> b >> c;

    // Перевірка існування трикутника
    if (a + b <= c || a + c <= b || b + c <= a) {
        cout << "Трикутник з такими сторонами не існує.\n";
        return 0;
    }

    // Визначення виду
    if (a == b && b == c) {
        cout << "Трикутник рівносторонній.\n";
    }
    else if (a == b || a == c || b == c) {
        cout << "Трикутник рівнобедрений.\n";
    }
    else {
        cout << "Трикутник довільний.\n";
    }

    return 0;
}
