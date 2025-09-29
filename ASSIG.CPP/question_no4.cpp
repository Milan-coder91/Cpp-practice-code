// Write a program to calculate volume of a cuboid.

#include <iostream>
using namespace std;

int main() 
{
    // I take for integer (int) but decimal number do not allow
    
    float l, b, h, v;   // l is lengeth , b is breadth, h is hight , v is volume 

    cout << "Enter length of the cuboid: ";
    cin >> l;

    cout << "Enter breadth of the cuboid: ";
    cin >> b;

    cout << "Enter height of the cuboid: ";
    cin >> h;

    v = l * b * h;

    cout << "Volume of the cuboid = " << v<< endl;

    return 0;
}
