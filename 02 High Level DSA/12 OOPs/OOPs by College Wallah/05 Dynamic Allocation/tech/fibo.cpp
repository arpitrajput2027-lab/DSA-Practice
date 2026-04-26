#include<iostream>
using namespace std;
int main(){
    int n =4;
    for(int i = 0;i<=n;i++){
        int a = 0; int b=1;
        cout<<b<<" ";
    for(int j = 1;j<=i;j++){
        int sum = a+b;
        cout<<sum<<" ";
         a = b;
        b = sum;
    }
    cout<<endl;
    }
}