
#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter two positive numbers: ";
    cin >> a >> b;

    if (a <= 0 || b <= 0) {
        cout << "Please enter positive numbers.";
        return 0;
    }

    int x = a;
    int y = b;

    // Calculate GCD using Euclidean Algorithm
    while (y != 0) {
        int remainder = x % y;
        x = y;
        y = remainder;
    }

    int gcd = x;

    // Calculate LCM
    int lcm = (a / gcd) * b;

    cout << "GCD: " << gcd << endl;
    cout << "LCM: " << lcm << endl;

    return 0;
}
