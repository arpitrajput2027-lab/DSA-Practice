#include<iostream>
using namespace std;
int main(){

    int x=5,y=2;
    int remainder = x%y;  // when a>b
    cout<<remainder<<endl;

    int a=5,b=5;
    int remainder01 = a%b;  // when a==b
    cout<<remainder01<<endl;

    int c=2,d=5;
    int remainder02 = c%d;  // when a<b
    cout<<remainder02<<endl;
}