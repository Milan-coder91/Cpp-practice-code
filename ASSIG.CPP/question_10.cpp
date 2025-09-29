//WAP to take time as an input in below given format and convert the time format and display the result as given 
//below. 
//User Input date format – “HH:MM”

#include <iostream>
// #include <string>
using namespace std;

int main() {
    string time;
    cout << "Enter time (HH:MM): ";
    cin >> time;

    // Extract hours and minutes
    int hour = stoi(time.substr(0, 2));   //stoi("14") → integer 14
    int minute = stoi(time.substr(3, 2));

    string period = "AM";  // default

    // Convert to 12-hour format
    if (hour == 0) {
        hour = 12;          // midnight case
        period = "AM";
    } 
    else if (hour == 12) {
        period = "PM";      // noon case
    }
    else if (hour > 12) {
        hour -= 12;         // convert to 12-hour
        period = "PM";
    }

    // Display result
    cout << "\nConverted Time Format: ";
    if (hour < 10) cout << "0";  // leading zero
    cout << hour << ":";
    if (minute < 10) cout << "0";
    cout << minute << " " << period << endl;

    return 0;
}


