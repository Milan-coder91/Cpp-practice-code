// Write a program to calculate sum of first N odd natural number

#include<iostream>
using namespace std;
int main ()
{
int N, sum = 0;

    cout << "Enter a positive integer N ";
    cin >> N;

    // Loop to add first N odd natural numbers

    for (int i = 1; i <= N; i++) {
        sum += 2 * i - 1;  // odd numbers are 1, 3, 5, ..., (2N - 1)
    }

    cout << "Sum of first " << N << " odd natural numbers is " << sum << endl;

    return 0;
}





