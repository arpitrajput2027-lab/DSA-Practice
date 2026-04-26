// Input And Output Using Loops

#include <iostream>
using namespace std;
int main()
{
    int arr[8];
    for (int i = 0; i < 8; i++)
    {
        cout << " Enter the Element : ";
        cin >> arr[i];
    }

    for (int i = 0; i < 8; i++)
    {
        cout << arr[i] << " ";
    }
}

//  Enter the Element : 1
//  Enter the Element : 2
//  Enter the Element : 3
//  Enter the Element : 4
//  Enter the Element : 5
//  Enter the Element : 6
//  Enter the Element : 7
//  Enter the Element : 8
// 1 2 3 4 5 6 7 8