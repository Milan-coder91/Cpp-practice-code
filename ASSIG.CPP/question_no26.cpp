// Write a program to calculate sum of cubes of first N natural numbers 

#include <iostream>
using namespace std;

int main() {
    int N;
    long long sum = 0;        // long long is a data type in C++ used to store large integers.

    cout << "Enter the value of N ";
    cin >> N;

    // Using loop
    
    for (int i = 1; i <= N; i++) {
        sum += i * i * i;
    }

    cout << "Sum of cubes of first " << N << " natural numbers = " << sum << endl;

    return 0;
}
