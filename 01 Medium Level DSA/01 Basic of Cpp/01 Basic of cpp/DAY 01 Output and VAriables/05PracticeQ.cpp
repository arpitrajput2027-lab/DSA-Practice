 /*Ques : Take Two Integer ,a and b : a>b and find the 
Remainder when a is divided by b */

#include<iostream>
using namespace std;
int main(){
    // Without Using Modulus
    int a=11,b = 5;
    int q = a/b;
    int r;
    r = a - (b*q);
     cout<<r<<endl;


    // With Using Modulus
    int remainder = a%b;
    cout<<remainder;
    return 0;

}
