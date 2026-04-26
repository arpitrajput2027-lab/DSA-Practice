// pass by Reference ( Using Alias)
//Alias names using & operator 

#include <iostream>
using namespace std;
void swap( int &a, int &b ){
    int temp = a;
    a = b;
    b = temp;

}

int main()
{
    int a;
    cout << " Enter the Number : ";
    cin >> a;

    int b;
    cout << " Enter the Number : ";
    cin >> b;

    cout << a << " " << b<<endl;

    // int temp = a;
    // a = b;
    // b = temp;

    swap(a,b);
    // a = a + b;
    // b = a - b;
    // a = a - b;
    cout << a << " " << b;
 }


// Enter the Number : 7
//  Enter the Number : 6
// 7 6
// 6 7