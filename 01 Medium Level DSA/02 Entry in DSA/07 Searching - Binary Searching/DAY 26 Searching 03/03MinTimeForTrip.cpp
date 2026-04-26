// Minimum time to Complete the Trip...( LeetCode 875)
#include <iostream>
#include <climits>
using namespace std;

bool check(int mid, int time[],int totaltrips, int n)
{
    int trips = 0;
    for( int i =0; i<n;i++){
        trips += mid/time[i];
    }
    if( trips<totaltrips) return false;
    else return true;

}
int main()
{
    int n;
    cout << "Enter the Size of Array :";
    cin >> n;
    int  time[n];
    cout << "Enter the Time  :" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >>  time[i];
    }

      int totaltrips;
    cout << "Enter the Number of Total Trips : ";
    cin >> totaltrips;

    
    int max = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (max < time[i])
            max = time[i];
       
    }
    int lo = 1;
    int hi = max*totaltrips;
    int ans =-1;
    while (lo <= hi)
    {
        int mid = lo + (hi - lo) / 2;
        if (check(mid, time,totaltrips,n)==true)
        {
           ans = mid;
            hi = mid - 1;
        }
        else
            lo = mid + 1;
    }

    cout << "Minimum  Time  : " <<ans;
}