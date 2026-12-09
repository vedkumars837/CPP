#include <iostream>
using namespace std;

int main() {
    int n;
    int fact = 1;

    cout << "Enter a non-negative integer: ";
    cin >> n;

    if (n < 0) {
        cout << "Factorial is not defined for negative numbers.";
        return 1;
    }

    for (int i = n; i >= 1; i--) {
        fact *= i;
    }

    cout << "Factorial: " << fact;
    return 0;
}