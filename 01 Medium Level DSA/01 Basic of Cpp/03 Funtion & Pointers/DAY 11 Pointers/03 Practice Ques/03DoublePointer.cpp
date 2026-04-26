#include<iostream>
using namespace std;
int main(){
    int x = 5;
    int* p1= &x;
    int** p2 = &p1;
    int*** p3 = &p2;
    cout<<x<<endl;     // 5
    cout<<p1<<endl;    // address of x
    cout<<p2<<endl;    // address of p1
    cout<<*p1<<endl;   // 5
    cout<<**p2<<endl;  // 5
    cout<<***p3<<endl; // 5
    cout<<*p2<<endl;   // value in p1 -->>address of x
    

}