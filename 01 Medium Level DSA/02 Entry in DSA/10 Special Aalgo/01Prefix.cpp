// Running sum of 1D Array . LeetCode : 1408

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     int arr[] = {1,2,3,4,5,6,7};  // 1,3,6,10,15,21,28
//     int n = sizeof(arr)/sizeof(sizeof(arr[0]));
//     vector<int> run(n);
//     run[0] = arr[0];
//     for(int i = 1;i<n;i++){
//         run[i] = arr[i] + run[i-1];
//     }
//     for(int i =0;i<n;i++){
//         cout<<run[i]<<" ";
//     }


// }

#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,2,3,4,5,6,7};  // 1,3,6,10,15,21,28
    int n = sizeof(arr)/sizeof(sizeof(arr[0]));
    for(int i = 1;i<n;i++){
        arr[i] = arr[i] + arr[i-1];
    }
    for(int i =0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}