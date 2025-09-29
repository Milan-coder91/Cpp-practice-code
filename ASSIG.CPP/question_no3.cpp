 // Write a program to calculate simple interest.

 #include <iostream>
using namespace std;

int main() 
{

    // i take for integer (int) but decimal number do not allow 
    float P, R, T, SI;   
//P = Principal amount (money invested or borrowed)

    cout << "Enter Principal amount: ";
    cin >> P;

//R = Rate of interest (per year, in %)

    cout << "Enter Rate of Interest (%): ";
    cin >> R;

    //T = Time (in years)

    cout << "Enter Time (in years): ";
    cin >> T;

    SI = (P * R * T) / 100;

    cout << "Simple Interest =" << SI << endl;

    return 0;
}
