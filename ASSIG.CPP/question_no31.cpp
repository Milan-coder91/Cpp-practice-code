// Write a program to reverse a given number

#include <iostream>
using namespace std;

int main() 
{
    int n, reversed = 0, remainder;

    cout << "Enter a number ";
    cin >> n;

    int original = n; // save original number

    // Handle negative numbers
    bool isNegative = false;
    if (n < 0) {
        isNegative = true;
        n = -n; // make it positive for reversal
    }

    while (n != 0) {
        remainder = n % 10;                                // get last digit
        reversed = reversed * 10 + remainder;          // build reversed number
        n = n / 10;                                   // remove last digit
    }

    if (isNegative) {
        reversed = -reversed;
    }

    cout << "Reversed number of " << original << " = " << reversed << endl;

    return 0;
}
