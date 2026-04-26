// Pointer Arithmetic -- Increment and Decrement

// how it works : 
//ptr = ptr (+ or -)  n*size of datatype


#include <iostream>
using namespace std;

int main()
{
    int x;
    x = 9;
    int *p = &x;
    cout << p<<endl;
    p++;
    cout<< p <<endl;
    p++;
    cout<< p ;


    return 0;
}