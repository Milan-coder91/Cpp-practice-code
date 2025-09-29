// Write a program to find the Nth term of the Fibonacci series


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

    if (n == 1) {
        cout << "The " << n << "start term of Fibonacci series = " << first << endl;
    } else if (n == 2) {
        cout << "The " << n << "end term of Fibonacci series = " << second << endl;
    } else {
        for (int i = 3; i <= n; i++) {
            next = first + second;  // calculate next term
            first = second;         // shift values
            second = next;
        }
        cout << "The " << n << "th term of Fibonacci series = " << second << endl;
    }

    return 0;
}


