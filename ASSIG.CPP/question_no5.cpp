// Write a program to ask user about the cost price and selling price banana per dozen. 
// Calculate the profit or loss earned upon selling 25 bananas.

#include <iostream>
using namespace std;

int main() {
    float cpDozen, spDozen;
    cout << "Enter Cost Price per dozen bananas: ";
    cin >> cpDozen;

    cout << "Enter Selling Price per dozen bananas: ";
    cin >> spDozen;

    // CP and SP per banana
    float cpPerBanana = cpDozen / 12.0;
    float spPerBanana = spDozen / 12.0;

    // CP and SP for 25 bananas
    float cp25 = cpPerBanana * 25;
    float sp25 = spPerBanana * 25;

    if (sp25 > cp25)
     {
        cout << "Profit earned = " << sp25 - cp25 << endl;
    } 
    else if (cp25 > sp25)
     {
        cout << "Loss incurred = " << cp25 - sp25 << endl;
    } 
    else 
    {
        cout << "No profit, no loss." << endl;
    }

    return 0;
}
