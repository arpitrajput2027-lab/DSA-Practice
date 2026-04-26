// #include<iostream>
// using namespace std;

// void display(int n, int arr[], int idx){
//     if(idx == n) return ;
//     cout<<arr[idx]<<" ";
//     display( n,arr,idx +1);  // ++idx -->> Correct   *  idx++ -->> Incorrect


// }

// int main (){
//     int arr[] = {3,5,2,7,9,0,1,6,4};
//     int n = sizeof(arr)/(sizeof(arr[0]));
//     display( n,arr,0);
// }



#include<iostream>
#include<vector>
using namespace std;

void display1(vector<int>& v,int idx){
    if(idx == v.size()) return ;
    cout<<v[idx]<<" ";
    display1( v,idx +1);  // ++idx -->> Correct   *  idx++ -->> Incorrect


}


int main (){
    int arr[] = {3,5,2,7,9,0,1,6,4};
    int n = sizeof(arr)/(sizeof(arr[0]));
    vector<int> v(n);
    for( int i =0 ; i<n;i++){
        v[i] = arr[i];

    }
    display1(v,0);
}

