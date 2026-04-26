
// WAP to print the revrse  of a given Number

#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<" Enter a Number : ";
  cin>>n;

  int r=0,ld=0;
  while(n>0){
    r *=10;
    ld = n%10;
    r+=ld;
    n/=10;
  }
  cout<<r;


  
    return 0;
}