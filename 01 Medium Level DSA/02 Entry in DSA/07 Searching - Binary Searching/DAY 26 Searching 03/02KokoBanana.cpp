// Koko Eating bananas ( LeetCode 875)
#include <iostream>
#include <climits>
using namespace std;

bool check(int speed, int piles[],int hours, int n)
{
    int count = 0;
    for( int i = 0; i < n; i++){
        if(speed>=piles[i]  ) count ++;
        else if (piles[i] % speed == 0) count = count +piles[i]/speed ;
        else  count = count + piles[i]/speed +1 ;


    }

    if(count>hours) return false;
    else return true;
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

      int hrs;
    cout << "Enter the Number of Hours  :";
    cin >> hrs;

    
    int max = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (max < arr[i])
            max = arr[i];
       
    }
    int lo = 1;
    int hi = max;
    int speed =-1;
    while (lo <= hi)
    {
        int mid = lo + (hi - lo) / 2;
        if (check(mid, arr,hrs,n)==true)
        {
           speed = mid;
            hi = mid - 1;
        }
        else
            lo = mid + 1;
    }

    cout << "Speed of Koko is : " <<speed ;
}