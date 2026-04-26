// Majority Element  --->> LeetCode - 169
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main (){
//     int n;
//     cout<<"Enter the Size of Array : ";
//     cin>>n;
// int nums[n];
//  for( int i =0; i<n;i++){
//   cin>>nums[i];
// }

// for( int i = 0; i< n ; i++){
//     int count = 1;
//     for( int j = i+1; j<n;j++){
//         if(nums[i]==nums[j]) count++;
//     }
//     if(count>(n/2)) cout<<"Majority Element is : "<<nums[i];
// }





    int n;
    cout<<"Enter the Size of Array : ";
    cin>>n;
    vector<int> nums(n);
   for( int i =0; i<n;i++){
    int a;
    cin>>a;
    nums.push_back(a);
}
sort(nums.begin(),nums.end());
cout<<"Majority Element is : " << nums[(nums.size())/2];

}