#include<iostream>
using namespace std;
int main(){
    cout<<"Welcome to New Game : The Final War..."<<endl;

    int size;
    cout<<"Enter the Size of Array : "<<endl;
    cin>>size;
    int arr[size];

    // Taking the Input
    cout<<"Enter the Elements of the Array : ";
    for(int i = 0; i<size ; i++){
        cin>>arr[i];
    }

    int target;
    cout<<"Enter the Target Element : ";
    cin>>target;

    int flag = -1;
    // Checking the Element in Array 
    for( int i = 0; i<size ; i++){
        if(target == arr[i]){
            flag = i;
            break;
        }
    }
    if(flag == -1){
        cout<<"Element is Not Present in the Array";
    }
    else {
        if(flag == 0){
            cout<<"Element is Present in the Array at "<<flag+1<<"st Position";
        }
        else if(flag == 1){
            cout<<"Element is Present in the Array at "<<flag+1<<"nd Position";
        }
        else cout<<"Element is Present in the Array at "<<flag+1<<"th Position";
    }


}