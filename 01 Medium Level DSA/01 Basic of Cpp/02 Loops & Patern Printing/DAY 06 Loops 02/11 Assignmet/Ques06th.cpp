
// WAP to print the sum of given number and its  revrse  of a given Number

#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<" Enter a Number : ";
  cin>>n;
  int a =n;
  int r=0,ld=0;
  while(n>0){
    r *=10;
    ld = n%10;
    r+=ld;
    n/=10;
  }
  cout<<a+r;


  
    return 0;
}