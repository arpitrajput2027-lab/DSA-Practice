//Two number are entered through the  Keyboard .
//Write the Value of One number raised to the Power of another.
#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<" a = ";
    cin>>a;
    cout<<" b = ";
    cin>>b;

    //int n =a;
    // for( int i =1; i<b ; i++){
    //     a =a*n;
    // }
     

    // int power =1;
    // for( int i =1; i<=b ; i++){
    //   power = a*power;
    // }
    // cout <<power;


    // if a!=0 and b <0
    int power =1;
    for( int i =1; i<=b ; i++){
      power = a*power;
    }
    float pow = 1.0/power;
    cout<< pow;
}