//Write a program to input three characters from the user and display characters with their corresponding ASCII codes.

#include <iostream>
using namespace std;

int main() 
{
    char ch1, ch2, ch3;

    cout << "Enter three characters  ";
    cin >> ch1 >> ch2 >> ch3;
    cout << "Character: " << ch1<< "  ASCII Code: " << int(ch1) << endl;  //int(ch1,ch2,ch3), we convert the character into its integer (ASCII) value.
    cout << "Character: " << ch2<< "  ASCII Code: " << int(ch2) << endl;
    cout << "Character: " << ch3 << "  ASCII Code: " << int(ch3) << endl;

    return 0;
}
