// Write a program to calculate sum of first N natural numbers

#include<iostream>
using namespace std;
int main ()
{
int N ;

    cout << "Enter a positive integer natural number";
    cin >> N;
  
    // Using the formula: Sum = N * (N + 1) / 2    
    int sum = (N * (N + 1));      // \2

    cout << "Sum of first " << N << " natural numbers is " << sum << endl;

    return 0;
}