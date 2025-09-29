// Write a program to input an ASCII code from the user and print its corresponding character.

#include <iostream>
using namespace std;

int main()
 {
    int code;
    cout << "Enter an ASCII code (0-127): ";
    cin >> code;

    cout << "The character for ASCII code = " << code << endl;   //" is: " << char(code) <<

    return 0;
}
