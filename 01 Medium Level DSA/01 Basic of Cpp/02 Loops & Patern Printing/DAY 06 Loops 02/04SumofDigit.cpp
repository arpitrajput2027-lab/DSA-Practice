// WAP to print the sum digits of a given Number

#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<" Enter a Number : ";
  cin>>n;


  int x=0;
  while(n>0){
    x+=n%10;
    n=n/10;
  }

//  int a=n;
//  int x=0;
//  while(n>0){
//     n=n/10;
//     n*=10;
//     x +=a-n;
//     n/=10;
//     a=n;
//  }

 cout<<x;
  

    return 0;
}