// Write a program to calculate sum of first N even natural number.

#include<iostream>
using namespace std;
int main()
{

int N,  sum = 0;

    cout << "Enter a positive integer N ";
    cin >> N;

    // Loop to add first N even natural numbers
    for (int i = 1; i <= N; i++) {
        sum += 2 * i;  // even numbers are 2, 4, 6, ..., 2N  // N*(N+1)
    }

    cout << "Sum of first " << N << " even natural numbers is: " << sum << endl;
    return 0;

}

