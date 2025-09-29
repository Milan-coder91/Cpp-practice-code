// Write a program to calculate LCM of two numbers

#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter two numbers ";
    cin >> a >> b;

    int maxNum = (a > b) ? a : b;  // start from the larger number
    int lcm = maxNum;

    while (true) {
        if (lcm % a == 0 && lcm % b == 0) {
            cout << "LCM of " << a << " and " << b << " = " << lcm << endl;
            break;
        }
        lcm++; // check next number
    }

    return 0;
}
