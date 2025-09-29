//  Write a program to calculate factorial of a number 

#include <iostream>
using namespace std;

int main() 
{
    int n;
    long long fact = 1; // factorial grows fast, so we use long long

    cout << "Enter a number of factorial value  ";
    cin >> n;

    if (n < 0) {
        cout << "Factorial is not defined for negative numbers" << endl;
    } 
    else {
        for (int i = 1; i <= n; i++) {
            fact *= i;
        }
        cout << "Factorial of " << n << " = " << fact << endl;
    }

    return 0;
}
