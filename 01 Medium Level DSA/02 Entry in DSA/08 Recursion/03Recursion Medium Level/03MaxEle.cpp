// #include <iostream>
// #include <climits>
// using namespace std;

// void max(int arr[], int n, int idx, int maxx)
// {
//     if (idx == n)
//     {
//         cout << maxx;
//         return;
//     }
//   if(maxx<arr[idx] ) maxx = arr[idx];
//     max(arr,n,idx +1,maxx);
// }

// int main()
// {
//     int arr[] = {3, 5, 2, 7, 9, 0, 1, 6, 4};
//     int n = sizeof(arr) / (sizeof(arr[0]));
//     max(arr, n, 0, INT_MIN);
// }



 // Return The Maximum Element

#include <iostream>
#include <climits>
#include<algorithm>
using namespace std;
int maxx(int arr[], int n, int idx)
{
    if (idx == n) return INT_MIN;
  
     return max(arr[idx],maxx(arr,n,idx +1));
}

int main()
{
    int arr[] = {3, 5, 2, 7, 9, 0, 1, 6, 4};
    int n = sizeof(arr) / (sizeof(arr[0]));
    cout<<maxx(arr, n, 0);
}

