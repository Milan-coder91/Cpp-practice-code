//  Write a program to calculate HCF of two numbers. 

#include <iostream>
using namespace std;

// Function to calculate HCF using Euclidean algorithm
int HCF(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;  // remainder
        a = temp;
    }
    return a;
}

int main() 
{
    int num1, num2;

    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    int hcf = HCF(num1, num2);

    cout << "HCF of " << num1 << " and " << num2 << " = " << hcf << endl;

    return 0;
}



