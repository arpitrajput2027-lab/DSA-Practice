#include<iostream>
using namespace std;

int fact ( int n ){
    if(n==1 || n==0) return 1;   // Base Case
    return n*fact(n-1);          // Recursive Funtion
}

int main(){
    
 cout<<"Factorial is " <<fact(5);
}