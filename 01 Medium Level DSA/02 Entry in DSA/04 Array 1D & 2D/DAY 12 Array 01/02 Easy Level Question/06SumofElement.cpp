

// Calculate the sum of all the element in the given array.
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<" Enter the Size of Array : ";
    cin>>n;
    
    int arr[n];

    for (int i = 0; i < n; i++)
    {
        cout << " Enter the Element : ";
        cin >> arr[i];
    }
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    cout << sum;
}