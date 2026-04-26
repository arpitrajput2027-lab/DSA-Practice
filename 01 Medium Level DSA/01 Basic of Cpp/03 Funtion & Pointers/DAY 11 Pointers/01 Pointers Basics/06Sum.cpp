// WAP to calculate sum of two numbers using pointers.

#include <iostream>
using namespace std;

int main()
{
    // int a, b;
    // cout << "Enter the first Number :";
    // cin >> a;
    // cout << "Enter the Second Number :";
    // cin >> b;

    // int *x = &a;
    // int *y = &b;

    // cout << "Sum is : " << (*x + *y);

    int a, b;
    int *x = &a;
    int *y = &b;
     
    cout << "Enter the first Number :";
    cin >> *x;
    cout << "Enter the Second Number :";
    cin >> *y;

    cout << "Sum is : " << *x + *y<<endl;
    cout << "Sum is : " << a + b;

    return 0;
}