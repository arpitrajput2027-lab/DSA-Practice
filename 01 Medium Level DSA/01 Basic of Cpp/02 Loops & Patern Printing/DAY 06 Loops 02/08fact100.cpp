#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the Number : ";
    cin>>n;

    int fact =1;
    
    for(int i= 1;i<=n;i++){
        fact = fact*i;
cout<<" Factiral of "<<i<<" is "<<fact<<endl;

    }
    
}