// Write a program to print all Prime numbers between two given numbers.

#include <iostream>
using namespace std;

int main() {
    int low, high;

    cout << "Enter two numbers (intervals): ";
    cin >> low >> high;

    cout << "Prime numbers between " << low << " and " << high << " are:\n";

    for (int num = low; num <= high; num++) {
        if (num < 2) continue; // skip numbers less than 2

        bool isPrime = true;

        // check divisibility
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime) {
            cout << num << " ";
        }
    }

    cout << endl;
    return 0;
}
