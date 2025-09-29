// Write a program to check whether a given number is there in the Fibonacci series or not.


#include <iostream>
using namespace std;

int main() 
{
    int num;
    cout << "Enter a number ";
    cin >> num;

    if (num < 0) {
        cout << num << " is NOT in the Fibonacci series " << endl;
        return 0;
    }

    long long first = 0, second = 1, next = 0;
    bool found = false;

    if (num == 0 || num == 1) {
        found = true;
    } 
    else {
        while (next <= num) {
            next = first + second;
            if (next == num) {
                found = true;
                break;
            }
            first = second;
            second = next;
        }
    }

    if (found)
        cout << num << " is in the Fibonacci series" << endl;
    else
        cout << num << " is NOT in the Fibonacci series" << endl;

    return 0;
}
