#include<iostream>
using namespace std;

int term(int n){
    if( n == 1 || n ==2) return 1;
    return term(n-1) + term(n-2);

}

int main(){
    // 1 1 2 3 5 8 13 21 34 55 89 144 244
    int t;
    cout<<" Enter the Term :";
    cin>>t;

    cout<<term(t);
}