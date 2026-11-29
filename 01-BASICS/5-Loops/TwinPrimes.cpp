//Twin primes are two prime numbers whose difference is exactly 2
#include <iostream>
using namespace std;

int main() {
    int start, end;
    bool found = false;

    cout << "Enter starting number: ";
    cin >> start;

    cout << "Enter ending number: ";
    cin >> end;

    if (start < 2 || start > end) {
        cout << "Invalid range!";
        return 0;
    }

    cout << "\nTwin prime pairs between "
         << start << " and " << end << " are:\n";

    for (int num = start; num <= end - 2; num++) {

        bool prime1 = true;
        bool prime2 = true;

        // Check whether the first number is prime
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                prime1 = false;
                break;
            }
        }

        // Check whether the second number is prime
        int next = num + 2;

        for (int i = 2; i * i <= next; i++) {
            if (next % i == 0) {
                prime2 = false;
                break;
            }
        }

        // Check whether both numbers are prime
        if (prime1 && prime2) {
            cout << "(" << num << ", " << next << ")\n";
            found = true;
        }
    }

    if (!found) {
        cout << "No twin prime pairs found.";
    }

    return 0;
}
