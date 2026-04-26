// // using Parameter
// #include<iostream>
// using namespace std;
// int sum(int i, int n){
//     if(i >n) return 0;
//     return (i + sum(i+1,n));
    
// }

// int main(){
//     cout<<" SUM : "<<sum(1,10);
// }


// // Retur Type ( Without Using Parameter)
// #include<iostream>
// using namespace std;

// int fact ( int n ){
//      if ( n==0) return 0;
//     if(n==1) return 1;   // Base Case
//     return n +fact(n-1);          // Recursive Funtion
// }

// int main(){
    
//  cout<<"Factorial is " <<fact(5);
// }




// Using Parameter
#include<iostream>
using namespace std;

void sum( int s,int n ){
    if( n == 0){
        cout<<" Sum : "<<s;
        return;
    }

    return sum(s + n, n-1);
}

int main(){
    
 sum(0,10);
}