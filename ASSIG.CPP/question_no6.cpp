//  Write a program to input a character from the user and print its ASCII code .


#include <iostream>
using namespace std;

int main() 
{
    char ch;   // stores the character value entered by the user.
    cout << "Enter a character ";
    cin >> ch;  //takes input.

    cout << "The ASCII code of =" << ch << endl;  //typecast the character to its ASCII integer value.

    return 0;
}
//"' is: " << int(ch) <<