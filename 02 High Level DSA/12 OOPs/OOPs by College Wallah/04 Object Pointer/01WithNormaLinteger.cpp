#include<iostream>
using namespace std;
int main(){

    int x =5;
    cout<<&x<<endl;  // Address of x
    int* ptr = &x;    // Pointer Datatype
    cout<<ptr<<endl;  // Address of x  (ptr = &x)
    cout<<*ptr<<endl;  // Point to the Value of x -->> 5
    cout<<x<<endl;
    *ptr = 69;   // We can access the x using pointer also can update the value
    cout<<x<<endl;

}