#include<iostream>
using namespace std;
int main(){
    int arr[] = {4,1,5,2,3};
    int n= sizeof(arr)/sizeof(arr[0]);

     
    for(int i =0;i<n;i++){
       cout<<arr[i]<<" ";
    }

  cout<<endl;
  
    
    for(int i =0;i<n;i++){
        int idxL =  arr[i]-1;
        if(idxL==i) i++;
        else swap(arr[idxL] ,arr[i]);
    }
     

//  int k=0;
//     for(int i =0;i<n;i++){
//         int idxL =  arr[k];
//         if(idxL-1 == k ) k++;
//        else swap(arr[idxL-1] ,arr[k]);
//     }
     
    for(int i =0;i<n;i++){
       cout<<arr[i]<<" ";
    }
}