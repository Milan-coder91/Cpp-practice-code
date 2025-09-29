// WAP to take date as an input in below given format and convert the date format and display the result as given below.
//User Input date format – “DD/MM/YYYY” (27/11/2022) Output format – “Day – DD , Month – MM , Year – YYYY” (Day – 27, Month – 07, Year – 2022) 

#include <iostream>
//#include <string>
using namespace std;

int main() {
    string date;
    cout << "Enter user date  ";  //(DD/MM/YYYY)
    cin >> date;

    // Extract parts of the date
    string day = date.substr(0, 2);   // first 2 chars        //string substr (size_t start, size_t length);
    string month = date.substr(3, 2); // chars at 3 and 4
    string year = date.substr(6, 4);  // chars from index 6

    // Display result
    cout << "Day : " << day 
         << "  Month : " << month 
         << "  Year : " << year << endl;

    return 0;
}
