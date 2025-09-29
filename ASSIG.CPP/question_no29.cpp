// Write a program to check whether a given number is a Prime number or not


#include <iostream>
using namespace std;

int main() 
{
    int n;
    bool   Prime = true;

    cout << "Enter a number ";
    cin >> n;

    if (n <= 1) {
         Prime = false;              // 0, 1, and negatives are not prime
    } 
    else {
        for (int i = 2; i * i <= n; i++) {        // i * i <= n; This is the condition that keeps the loop running. // check up to √n
            if (n % i == 0) {
                Prime = false;
                break;
            }
        }
    }

    if (Prime)
        cout << n << " is a Prime number " << endl;
    else
        cout << n << " is NOT a Prime number " << endl;

    return 0;
}
