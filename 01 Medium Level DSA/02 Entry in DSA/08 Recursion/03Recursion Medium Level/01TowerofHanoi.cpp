#include<iostream>
using namespace std;

void hanoi( int n , string source ,string helper , string Destination){
    if(n==0) return ;
    hanoi(n-1,source,Destination,helper);
    cout<<source<<"-->>"<<Destination<<endl;
    hanoi(n-1,helper,source,Destination);

}

int main(){
    hanoi(64,"A","B","C");
}