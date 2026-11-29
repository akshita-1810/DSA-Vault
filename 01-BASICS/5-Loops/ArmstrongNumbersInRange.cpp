
#include <iostream>
using namespace std;

int main() {
    int start, end;

    cout << "Enter starting number: ";
    cin >> start;

    cout << "Enter ending number: ";
    cin >> end;

    if (start < 0 || end < 0 || start > end) {
        cout << "Invalid range!";
        return 0;
    }

    cout << "\nArmstrong numbers between "
         << start << " and " << end << " are:\n";

    bool found = false;

    for (int num = start; num <= end; num++) {

        int temp = num;
        int digits = 0;
        int sum = 0;

        // Count the number of digits
        int copy = num;

        do {
            digits++;
            copy /= 10;
        } while (copy > 0);

        // Calculate sum of digits raised to digit count
        temp = num;

        do {
            int digit = temp % 10;
            int power = 1;

            for (int i = 1; i <= digits; i++) {
                power *= digit;
            }

            sum += power;
            temp /= 10;

        } while (temp > 0);

        // Check Armstrong condition
        if (sum == num) {
            cout << num << " ";
            found = true;
        }
    }

    if (!found) {
        cout << "No Armstrong numbers found.";
    }

    return 0;
}
