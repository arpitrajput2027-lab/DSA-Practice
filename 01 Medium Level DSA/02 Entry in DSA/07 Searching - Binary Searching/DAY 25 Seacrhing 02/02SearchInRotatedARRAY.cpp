//Search the  Element in The Rotated Array.   ( LeetCode 33 ) 
#include<iostream>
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
    int tar;
    cout<<" Enter the target : ";
    cin>> tar;

 int lo =0;
int hi = n-1;

while(lo <= hi ){
    int mid = lo + ( hi - lo)/2;

    if(arr[mid] == tar) cout<<" Index : "<<mid;
    if ( arr[lo] <= arr[mid]){ // left Sorted
        if( arr[ lo] <= tar && tar <= arr[ mid]){
            hi =  mid -1;
        }
        else lo = mid + 1;
    }
    else { // right Sorted
        if( arr[mid]<= tar && tar <= arr[hi]){
            lo = mid +1;}
            else hi = mid -1;
        }

    }

}
