
/*
    Program: Assignment Operators
    Topic: Operators

    Assignment operators assign or update
    values stored in variables.
*/

#include <iostream>
using namespace std;

int main() {
    int a;
    cout << "Enter a number: ";
    cin >> a;
    cout << "Original value: " << a << endl;
    a += 5;
    cout << "After += 5: " << a << endl;
    a -= 2;
    cout << "After -= 2: " << a << endl;
    a *= 2;
    cout << "After *= 2: " << a << endl;
    a /= 2;
    cout << "After /= 2: " << a << endl;
    a %= 3;
    cout << "After %= 3: " << a << endl;

    return 0;
}
