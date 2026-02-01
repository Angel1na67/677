#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    int sum;

    cout << "Введіть перше число: ";
    cin >> a;

    cout << "Введіть друге число: ";
    cin >> b;

    cout << "Введіть третє число: ";
    cin >> c;

    sum = a + b + c;

    cout << "Сума трьох чисел: " << sum << endl;

    return 0;
}