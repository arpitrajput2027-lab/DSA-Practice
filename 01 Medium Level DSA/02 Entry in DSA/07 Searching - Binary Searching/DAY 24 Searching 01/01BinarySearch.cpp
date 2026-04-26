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
            index =  mid; 
            break;}
        else if(arr[mid]> tar) hi = mid -1;
        else  lo = mid +1;
    }
    if( flag==true ) cout<<"Element is Found at Index : "<<index;
    else cout<<"Element NOT found";
    return 0;

}