
/*
    Program: Operator Precedence
    Topic: Operators

    Operator precedence determines the order
    in which operators are evaluated.

    Parentheses can be used to control the order.
*/

#include <iostream>
using namespace std;

int main() {

    int a = 10;
    int b = 5;
    int c = 2;

    int result1 = a + b * c;
    int result2 = (a + b) * c;
    int result3 = a - b + c;
    int result4 = a + b / c;
    int result5 = a * b - c;

    cout << "a + b * c = " << result1 << endl;
    cout << "(a + b) * c = " << result2 << endl;
    cout << "a - b + c = " << result3 << endl;
    cout << "a + b / c = " << result4 << endl;
    cout << "a * b - c = " << result5 << endl;

    return 0;
}
