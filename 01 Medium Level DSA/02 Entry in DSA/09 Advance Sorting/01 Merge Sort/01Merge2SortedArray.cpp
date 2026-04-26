#include<iostream>
#include<vector>
using namespace std;
// Merge two Sorted Array :

void merging(vector<int>& a,vector<int>& b , vector<int>& res){
    int i =0,j=0,k=0;
    while(i<a.size() && j < b.size()){
        if(a[i]<b[j]) res[k++] = a[i++];
        else  res[k++] = b[j++];
    }

    if(i == a.size()){
        while( j < b.size()){
            res[k++] = b[j++];
        }
    }
      if(j==b.size()){
        while( i < a.size()){
            res[k++] = a[i++];
        }
    }
}

int main(){
    int arr[] = {1,3,5,6};
    int brr[] = {2,4,7,8,9,11};

    int n1 = sizeof(arr)/sizeof(arr[0]);
    int n2 = sizeof(brr)/sizeof(brr[0]);
    vector<int> a(arr,arr + n1);
    vector<int> b(brr,brr + n2);
    vector<int> res(n1+n2);

    merging(a,b,res);
    
    for(int i =0;i<res.size();i++){
        
        cout<<res[i]<<" ";
    }
}

