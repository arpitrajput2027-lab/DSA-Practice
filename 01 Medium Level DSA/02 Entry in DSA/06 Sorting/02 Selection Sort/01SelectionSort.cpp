


#include<iostream>
#include<vector>
using namespace std;
int main(){
    
    int n;
    cout<<"Enter the Size of Array : ";
    cin>>n;
    vector<int> nums(n);
   for( int i =0; i<n;i++){
    int a;
    cin>>a;
    nums.push_back(a);
}
int s = nums.size();

for( int  i =0;i<s-1;i++){
    int minIdx = i;
    for( int j = i+1; j<s ; j++){
        if(nums[j] < nums[minIdx])
          minIdx = j;
    }
      swap(nums[i],nums[minIdx]);
}
 for( int i =0; i<s;i++){
    cout<<nums[i];
}
}