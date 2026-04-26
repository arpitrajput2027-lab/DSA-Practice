// A way to Store Address...

//    Synatx of Pointer
//    datatype* pointer_name;

// Pointer Syntax Problem
// int* p1 = &x, p2 = &y; --->> wrong : 
// p1 treat as an int pointer
//p2 treat as an int


#include <iostream>
using namespace std;

int main()
{

    int x = 10;
    int *p = &x;
    cout << &x << endl;
    cout << p << endl;

    float y = 10.8;
    float *pn = &y;
    cout << &y << endl;
    cout << pn;

    return 0;
}