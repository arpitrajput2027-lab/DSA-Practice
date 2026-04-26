// Dereference Operator
// *pointer_name;

#include <iostream>
using namespace std;

int main()
{
    int x = 10;
    int *p = &x;
    cout << p << " " << &x<<endl; // Print x's Address
    cout << *p<<endl;
     // *p -->> p ke ander jo address hai vha jao and 
     // us addres ke value ko lao or print karo
  

     *p = 122;
     cout << *p<<endl;   // Upadation of x without using x

    return 0;
}