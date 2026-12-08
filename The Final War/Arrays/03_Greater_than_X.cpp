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
    
    int x = 8;
    for ( int i = 0; i<size ;i++){
        if(arr[i]>x){
            cout<<"Greater than Number "<<x<<" :"<<arr[i]<<endl;
        }
    }
}