//  Write a program to print all Armstrong numbers under 1000

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    cout << "Armstrong numbers under 1000 " << endl;

    for (int num = 1; num < 1000; num++) {
        int sum = 0, temp = num;
        int digits = 0;

        // Count number of digits
        int n = temp;
        while (n > 0) {
            digits++;
            n /= 10;
        }

        // Calculate sum of powers of digits
        n = temp;
        while (n > 0) {
            int digit = n % 10;
            sum += pow(digit, digits);
            n /= 10;
        }

        // Check Armstrong condition
        if (sum == num) {
            cout << num << " ";
        }
    }
    cout << endl;
    return 0;
}
