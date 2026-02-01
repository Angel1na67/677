#include <iostream>
using namespace std;

int main() {
    double a, b;
    double area;

    cout << "Введіть довжину першої сторони: ";
    cin >> a;

    cout << "Введіть довжину другої сторони: ";
    cin >> b;

    area = a * b;

    cout << "Площа прямокутника: " << area << endl;

    return 0;
}