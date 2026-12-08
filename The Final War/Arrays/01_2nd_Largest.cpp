#include<iostream>
#include<climits>
using namespace std;
int main(){
    int size;
    cout<<"Enter the Size of Array : "<<endl;
    cin>>size;
    int arr[size];

    // Taking the Input
    cout<<"Enter the Elements of the Array : ";
    for(int i = 0; i<size ; i++){
        cin>>arr[i];
    }

    int max = INT_MIN;
    // Finding the First larget 
    for( int i = 0; i<size ; i++){
        if(arr[i]>max) max = arr[i];
    }

    // Finding the 2nd Largest
    int smax = INT_MIN;
    for( int i = 0; i<size ; i++){
        if(arr[i]>smax && arr[i]!= max) smax = arr[i]; 
    }

    cout<<"First Largest Element : "<<max<<endl;
    cout<<"Second Largest Element :"<<smax;
}