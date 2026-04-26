// Given an array with N distinct elements, convert the given 
//array to a form where all elements are in the range from 0 to N-1.
// The order of element is the same , i.e., 0 is placed in the place
// of the smallest element , 1 i placed for the second smallest element,
// N-1 is placed for the largest element.


#include<iostream>
#include<vector>
using namespace std;
int main(){
    
    int n;
    cout<<"Enter the Size of Array : ";
    cin>>n;
    vector<int> nums;
   for( int i =0; i<n;i++){
    int a;
    cin>>a;
    nums.push_back(a);
}
int s = nums.size();


for( int i = 0; i<n ; i++){
    int min = nums[0];
    int x=0;
    if(nums[i]<min) 
   { 
    min = nums[i];
}



}
 for( int i =0; i<s;i++){
    cout<<nums[i]<<" ";
}
}