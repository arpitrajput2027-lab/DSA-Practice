// #include<iostream>
// using namespace std;
// int main(){
//     int arr[9] = {2,4,6,9,14,16,18,19,28};
//     int x =12;
//     for( int i =0; i<9;i++){
//         if( arr[i] >x)
//         {cout<<arr[i-1];
//         break;}
//     }
// }


// Given a sorted integer array and an integer 'target(x)' , find the lower bound of tagget (x).

#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout<<"Enter the Size of Array :";
    cin>>n;

    int arr[n];
    cout<<"Enter the Elements :"<<endl;
    for( int i =0;i<n;i++){
        cin>>arr[i];
    }
    sort( arr,arr + n);

      cout<<"Sorted Array :"<<endl;
    for( int i =0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    int tar;
    cout<<"Enter the Target Element :";
    cin>>tar;

    int lo = 0;
    int hi = n-1;
    
bool flag = false;
int index ;
    while(lo<=hi){
        int mid = lo + (hi -lo )/2;
        if(arr[mid] == tar) {
            flag =true; 
            cout<<arr[mid-1]; 
            break;}
        else if(arr[mid]> tar) hi = mid -1;
        else  lo = mid +1;
    }
    if( flag==false ) cout<<"Lower Bound Element :"<<arr[hi];
    
    return 0;

}