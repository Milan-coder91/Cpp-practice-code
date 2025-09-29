//condational statement 
//Write a program to input three characters from the user and display characters with their corresponding ASCII codes.


#include <iostream>
using namespace std;

int main() 
{
    char ch1, ch2, ch3;

    // Input 3 characters
    cout << "Enter three characters: ";
    cin >> ch1 >> ch2 >> ch3;

    // Display characters with their ASCII codes
    cout << "Character: " << ch1 << "  ASCII Code: " << int(ch1) << endl;
    cout << "Character: " << ch2 << "  ASCII Code: " << int(ch2) << endl;
    cout << "Character: " << ch3 << "  ASCII Code: " << int(ch3) << endl;

    return 0;
}
