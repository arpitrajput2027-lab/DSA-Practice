// Memory Allocation in Array -->> Contiguous  Memory Allocation
// 0 1 2 3 4 5 6 7 8 9 a b c d e f

#include <iostream>
using namespace std;
int main()
{

    int arr[7] = {1, 2, 3, 4, 5, 6, 7};
    cout << &arr <<" "<<arr<< endl;       // 0x61fef4
// &arr and arr are same..

    cout << &arr[0] << endl;    // 0x61fef4
    cout << &arr[1] << endl;
    cout << &arr[2] << endl;
    cout << &arr[3] << endl;
    cout << &arr[4] << endl;
    cout << &arr[5] << endl;
    cout << &arr[6] << endl;

    // 0x61fef4
    // 0x61fef8
    // 0x61fefc
    // 0x61ff00
    // 0x61ff04
    // 0x61ff08
    // 0x61ff0c

   // f4 -->> f8 -->>fc -->> 00 -->> 04 -->> 08 -->> 0c
}