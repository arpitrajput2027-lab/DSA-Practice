// Count the number of element in given array greater than a given number x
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
    cout << " Enter  the Number X : ";
    cin >> x;
  int count = 0;
    for (int i = 0; i < n; i++)
    {
        if(arr[i] > x) count++;
    }
    cout << count;
}