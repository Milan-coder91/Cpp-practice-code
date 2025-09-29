/* print the pattern like this 
1 2 3 4 5 
1 2 3 4 5 
1 2 3 4 5 
1 2 3 4 5 
1 2 3 4 5 
            */

#include <iostream>
using namespace std;

int main() {
    int n ;
    cout<<"Enter the value of n";
    cin>>n;
    for (int i = 0; i < n; i++) {
        for (int j = 1; j <= 5; j++) {
            cout << j << " ";
        }
        cout << endl;
    }
    return 0;
}
