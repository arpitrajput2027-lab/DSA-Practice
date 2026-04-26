// Capacity to ship package within D days.  ( LeetCode 1011)
#include <iostream>
#include <climits>
using namespace std;

bool check(int mid, int arr[], int days, int n)
{
    int m = mid;
    int count = 1;
    for (int i = 0; i < n; i++)
    {
        if (m >= arr[i])
        {
            m = m - arr[i];
        }
        else
        {
            count++;
            m = mid;
            m = m - arr[i];
        }
    }

    if (count > days)
        return false;
    else
        return true;
}
int main()
{
    int n;
    cout << "Enter the Size of Array :";
    cin >> n;
    int arr[n];
    cout << "Enter the Elements :" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int sum = 0;
    int max = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (max < arr[i])
            max = arr[i];
        sum += arr[i];
    }
    int days;
    cout << "Enter the Days :";
    cin >> days;

    int lo = max;
    int hi = sum;
    int minCapacity = sum;
    while (lo <= hi)
    {
        int mid = lo + (hi - lo) / 2;
        if (check(mid, arr, days, n))
        {
            minCapacity = mid;
            hi = mid - 1;
        }
        else
            lo = mid + 1;
    }

    cout << " Minimum Capacity is : " << minCapacity;
}