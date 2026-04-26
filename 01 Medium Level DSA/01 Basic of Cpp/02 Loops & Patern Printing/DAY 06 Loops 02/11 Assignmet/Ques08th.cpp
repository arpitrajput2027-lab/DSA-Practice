#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the Number : ";
    cin>>n;
   int sum =0;int a= 1,b=1;
   cout << a  <<"  "<<b <<" 1" ;
    for(int i=3; i<=n;i++){
        sum = a+b;
        cout<<sum<<" ";
        a=b;
        b=sum;

    }


   
    
}