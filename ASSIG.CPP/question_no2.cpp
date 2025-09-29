// Write a program to calculate circumference of a circle. 

#include <iostream>     
using namespace std;
int main ()
{
float redious;   //(r)       // float is a data type in decimal number  and redious is a circule 
const float PI = 3.14159 ;      // PI is  fixd const value // const is PI never change
cout<<" enter redious of the circule";
cin>>redious;
float circumference = 2*PI*redious;
cout<<"Circumference of the circle = " << circumference << endl;
return 0;

} 
