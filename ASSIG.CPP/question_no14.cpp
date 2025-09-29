// Write a program that reads two integers from the user and determines if the first integer is divisible by the second integer.

#include <iostream>
using namespace std;

int main() 
{
    int a, b;
    cout << "Enter first integer: ";
    cin >> a;
    cout << "Enter second integer: ";
    cin >> b;
                        //b == 0 → means is the value of b equal to 0
    if (b == 0) {
        cout << "Error: Division by zero is not allowed" << endl;
    }
    else if (a % b == 0) {
        cout << a << " is divisible by " << b << endl;
    }
    else {
        cout << a << " is NOT divisible by " << b << endl;
    }

    return 0;
}

