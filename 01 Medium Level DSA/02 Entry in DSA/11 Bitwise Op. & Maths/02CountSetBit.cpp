//  Find the number of set bits( Number of 1 ) for any integer n.

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<" Enter the Number : ";
    cin>>n;

    int count =0;
    while(n>0)
    {
        count++;
        n = n &(n-1);
     }

    cout<<count<<endl;

    cout<<__builtin_popcount(15);   // Built In Funtion

}