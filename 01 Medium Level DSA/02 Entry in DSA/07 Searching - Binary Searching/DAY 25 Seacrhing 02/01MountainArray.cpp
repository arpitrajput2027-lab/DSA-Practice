// Peak index in Mountain array  ( LeetCode 852 ) 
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


    int lo = 1;
    int hi = n-2;
    while( lo<=hi){
        int mid = lo + ( hi - lo)/2;
        if(arr[mid -1] <arr[mid] && arr[mid] > arr[mid + 1])
        { cout<<" Peak Element is : "<< arr[mid]<<endl;
        break;
    }

    else if ( arr[mid-1]< arr[mid] ) lo = mid +1;
    else hi = mid -1;
}

 for( int i =0;i<n;i++){
        cout<<arr[i]<<" ";
    }

}