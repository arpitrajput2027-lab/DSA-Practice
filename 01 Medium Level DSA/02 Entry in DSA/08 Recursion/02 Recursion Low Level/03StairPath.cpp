// // 1 & 2 Jumps 
// #include<iostream>
// using namespace std;

// int stair( int n){
//     if(n==2) return 2;
//     if(n==1) return 1;
//     return stair(n-1) + stair( n-2);
// }


// int main(){
    
//  cout<<"Number of Ways : " <<stair(4);  //5
// }




/// 1 ,2 & 3 Jumps 
#include<iostream>
using namespace std;

int stair( int n){
    if(n==2) return 2;
    if(n==1) return 1;
    if( n==3) return 4; 
    return stair(n-1) + stair( n-2) + stair(n-3);
}


int main(){
    
 cout<<"Number of Ways : " <<stair(5); //13
}