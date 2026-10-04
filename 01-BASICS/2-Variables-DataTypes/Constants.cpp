#include <iostream>
using namespace std;

int main() {
    // here values once assigned cannot be changed
    const double PI = 3.14159;
    const int DAYS_IN_WEEK = 7;

    cout << "PI: " << PI << endl;
    cout << "Days: " << DAYS_IN_WEEK << endl;

    return 0;
}