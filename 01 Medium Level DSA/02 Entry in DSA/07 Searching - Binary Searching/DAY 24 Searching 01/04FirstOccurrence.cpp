// Given a sorted array of n element and a target 'x'. Find the first occurrence
//of 'x' in the array. If 'x' does not exist return -1.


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
            if(arr[mid-1] ==tar) { 
                hi =mid -1;
            }
            else {
                flag = true;
                cout<<" First Occurrence at Index : "<<mid;
             break;
            }

        }
        else if(arr[mid] > tar)  hi = mid -1;
        else   lo = mid +1;
       
    }
    if( flag==false )  cout << " Element is NOT Present in Array.";
    return 0;

}