// Find the element x in the array . Take array and x as input
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << " Enter the Size of Array : ";
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        cout << " Enter the Element : ";
        cin >> arr[i];
    }

    int x;
    cout << " Enter the NUmber x u want to find : ";
    cin >> x;
    bool flag = false;
    int y;
    for (int i = 0; i < n; i++)
    {

        if (arr[i] == x)
        {
            y = i;
            flag = true;
        }
    }

    if (flag == true)
    {
        cout << " x is found at index : " << y;
    }

    if (flag == false)
        cout << " x is not found in the array. ";
}