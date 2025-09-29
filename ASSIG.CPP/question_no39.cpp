// Write a program to find next Prime number of a given number


#include <iostream>
using namespace std;

// Function to check whether a number is prime

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int num;
    cout << "Enter a number ";
    cin >> num;

    int nextNum = num + 1; // start checking from the next number
    while (isPrime(nextNum)) {
        nextNum++;
    }

    cout << "The next prime number after " << num << " is " << nextNum << endl;

    return 0;
}
