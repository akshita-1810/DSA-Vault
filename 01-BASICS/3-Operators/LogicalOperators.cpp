
/*
    Program: Logical Operators
    Topic: Operators

    Logical operators are used to combine conditions.

    && means AND
    || means OR
    !  means NOT
*/

#include <iostream>
using namespace std;

int main() {

    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "a > 0 AND b > 0: " << (a > 0 && b > 0) << endl;
    cout << "a > 0 OR b > 0: " << (a > 0 || b > 0) << endl;
    cout << "NOT (a > 0): " << !(a > 0) << endl;

    return 0;
}
