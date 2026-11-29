
#include <iostream>
using namespace std;

int main() {
    long long n;
    int steps = 0;

    cout << "Enter a positive number: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid input!";
        return 0;
    }

    cout << "Collatz Sequence: ";

    while (n != 1) {
        cout << n << " -> ";

        if (n % 2 == 0) {
            n = n / 2;
        }
        else {
            n = 3 * n + 1;
        }

        steps++;
    }

    cout << 1 << endl;

    cout << "Total steps: " << steps;

    return 0;
}
