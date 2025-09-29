//Write a program to calculate average of three integers. Numbers are given by the user.

#include<iostream>
using namespace std;
int main ()
{
    int num1, num2, num3 ;
    cout<<"enter the three integer numbers";
    cin>>num1>>num2>>num3 ;
     int avg = (num1+num2+num3)/3;             // float 3.0
    cout<<"avg<< = "<<avg<<endl;
    return 0 ;
}