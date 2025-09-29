// Write a program to count digits in a given number 

#include <iostream>
using namespace std;

int main() 
{
    int n, count = 0;

    cout << "Enter a number ";
    cin >> n;

    if (n == 0) {
        count = 1;    // special case for 0
    } else {
        if (n < 0) {
            n = -n;       // handle negative numbers
        }
        while (n > 0) {
            n = n / 10;             // remove the last digit
            count++;
        }
    }

    cout << "Number of digits = " << count << endl;

    return 0;
}

