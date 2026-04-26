#include<iostream>
using namespace std;

int main(){
    int r;
    cout<<"Enter Number of Row : ";
    cin>> r;
   

    for(int i = 1; i<=r ; i++){
        for(int j = 1; j<=r+1- i ; j++){
            cout<< char(j+64);
            cout<<" ";
        }
        cout<<endl;
    }
    return 0;
}