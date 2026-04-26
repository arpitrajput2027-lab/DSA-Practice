#include<iostream>
using namespace std;
int main(){
    int n =3;
    int arr[3][3] = {{2,1,8},{6,3,7},{4,5,9}};
    for(int i = 0;i<n;i++){
    for(int j = 0;j<n;j++){
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
    }

     for(int i = 0;i<n;i++){
    for(int j = i;j<n;j++){
        int temp =  arr[i][j];
        arr[i][j] = arr[j][i];
        arr[j][i] = temp;
    }
    
    }
    cout<<endl<<endl;
     for(int i = 0;i<n;i++){
    for(int j = 0;j<n;j++){
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
    }
}