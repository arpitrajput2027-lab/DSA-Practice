// Find second  Maximum element in the array
#include <iostream>
#include<climits>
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

   // int max = arr[0];
    int max = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (max < arr[i])
            max = arr[i];
    }
    cout << " Maximum Value of Element is  : " << max<<endl;

    int smax = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if ((smax < arr[i]) &&( arr[i] != max))
            smax = arr[i];
    }
    cout << "  Second Maximum Value of Element is  : " << smax;
}