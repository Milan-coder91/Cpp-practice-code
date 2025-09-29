// Write a program to print first N terms of Fibonacci series

#include <iostream>
using namespace std;

int main() 
{
    int n;
    cout << "Enter the value of N ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid input N must be greater than 0" << endl;
        return 0;
    }

    long long first = 0, second = 1, next;

    cout << "First " << n << " terms of Fibonacci series ";

    for (int i = 1; i <= n; i++) {
        if (i == 1) {
            cout << first << " ";
        } else if (i == 2) {
            cout << second << " ";
        } else {
            next = first + second;   // compute next term
            cout << next << " ";
            first = second;          // shift values
            second = next;
        }
    }

    cout << endl;
    return 0;
}

