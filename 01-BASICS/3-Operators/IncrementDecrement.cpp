
/*
    Program: Increment and Decrement Operators
    Topic: Operators

    Increment increases a variable by 1.
    Decrement decreases a variable by 1.

    Pre: Changes the value before using it.
    Post: Uses the current value before changing it.
*/

#include <iostream>
using namespace std;

int main() {

    int a = 5;
    cout << "Original value: " << a << endl;
    cout << "Pre-increment: " << ++a << endl;
    cout << "Post-increment: " << a++ << endl;
    cout << "Value after post-increment: " << a << endl;
    cout << "Pre-decrement: " << --a << endl;
    cout << "Post-decrement: " << a-- << endl;
    cout << "Value after post-decrement: " << a << endl;

    return 0;
}
