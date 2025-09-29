// Write a program to check whether a given number is an Armstrong number or not.

#include <iostream>
#include <cmath>
using namespace std;

int main()
 {
    int num, originalNum, remainder, digits = 0;
    int sum = 0;

    cout << "Enter a number ";
    cin >> num;

    originalNum = num;

    // Count digits
    
    int temp = num;
    while (temp > 0) {
        temp /= 10;
        digits++;
    }

    // Compute sum of powers of digits
    temp = num;
    while (temp > 0) {
        remainder = temp % 10;
        sum += pow(remainder, digits);
        temp /= 10;
    }

    // Check Armstrong condition
    if (sum == originalNum)
        cout << originalNum << " is an Armstrong number." << endl;
    else
        cout << originalNum << " is not an Armstrong number." << endl;

    return 0;
}
