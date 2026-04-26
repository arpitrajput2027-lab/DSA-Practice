// Passing Array to Funtion ---->>Pass by Reference

// accessing the element of array in another funtion
// updation , pass by reference...

#include <iostream>
using namespace std;

void display(int a[] ,int size)   // void display(int* a ,int size)


{
    // int size = sizeof(a)/sizeof(a[0]); -->> Wrong , it give the Error
    for (int i = 0; i < size ; i++)
    {
        cout << a[i] << " ";
    }
    cout<<endl;
}

void change(int b[])  //void change(int* b)
{
    b[0] = 100;
}
int main()
{

    int arr[5] = {1, 2, 3, 4, 95};
     int size = sizeof(arr)/sizeof(arr[0]);

    display(arr , size );
    change(arr);
    display(arr , size);
}