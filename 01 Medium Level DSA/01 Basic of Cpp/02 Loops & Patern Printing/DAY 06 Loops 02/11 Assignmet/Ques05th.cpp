// WAP to print the sum  of all the even digits of a given Number

#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<" Enter a Number : ";
  cin>>n;


  int x=0, ld =0;
  while(n>0){
    ld = n%10;
if(ld%2==0) x+=ld;
    n=n/10;
  }

 cout<<x;
  

    return 0;
}