#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the Number : ";
    cin>>n;
   int sum =0;
   int a= 1,b=1;
//    if(n==1 || n==2) sum =1;
//     for(int i=3; i<=n;i++){
//         sum = a+b;
//         a=b;
//         b=sum;
//     }
//    cout<<"nth Term is "<<sum;

    for(int i=1; i<=n-2;i++){
        sum = a+b;
        a=b;
        b=sum;

    }


    cout<<"nth Term is "<<b;
   
    
}