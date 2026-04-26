
#include <iostream>
#include <vector>
#include<algorithm>

using namespace std;

void input( int n , vector<int> &v ){   
     for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        v.push_back(a);
    }
}
void nextPermutation(vector<int>& nums) {
    // Step1 - Find the pivot idx
    int idx = -1;
    int n = nums.size();
    for( int i = n-2 ; i>=0;i--){
        if(nums[i] < nums[i+1]){
            idx =i;
            break;
            }
    }
            if(idx == -1){
                  reverse(nums.begin(),nums.end());  
                  return;
                 

            }
    // Step 2 - Find the Maximum number just greater than nums[idx]..
    //nums[idx+1] <<-->>nums[n-1]
    for( int i = n-1; i> idx; i--){
        if( nums[i] > nums[idx]){
            int temp = nums[i];
            nums[i] = nums[idx];
            nums[idx] = temp;
            break;
        }
    }
    // Step 3 - reverse the array part : idx+1 <<-->>  n-1
    reverse(nums.begin()+(idx+1),nums.end());     
}

void display(vector<int> &v)
{
    for (int i = 0; i < v.size(); i++)
    {
        cout << v.at(i) << " ";
    }
    cout << endl;
}

int main()
{
    vector<int> v;
    int n;
    cout << " Enter the Size of Array : ";
    cin >> n;
    input(n,v);
   
    


  
  
    display(v);
    nextPermutation(v);
    display(v);
}