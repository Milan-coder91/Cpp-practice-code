//  Create a program that takes the lengths of three sides of a triangle as input and determines whether the triangle is 
 // equilateral, isosceles, or scalene. 

 #include <iostream>
using namespace std;

int main() 
{
    int a, b, c;

    cout << "Enter the three sides of  triangle: ";
    cin >> a >> b >> c;

    // First, check if it is a valid triangle (triangle inequality rule)

    if (a + b > c && a + c > b && b + c > a) 
    {
        if (a == b && b == c)
         {
            cout << "The triangle is Equilateral" << endl;
        }
    else if (a == b || b == c || a == c)   //  ||  it means and (&&)
         {
            cout << "The triangle is Isosceles" << endl;
        }
        else
         {
            cout << "The triangle is Scalene" << endl;
        }
    } 
    else
     {
        cout << "The given sides do not form a valid triangle" << endl;
    }

    return 0;
}
