
// Given an Integer n, find the maximum power of two 
// that is samller than n.
#include<iostream>
using namespace std;

// int main(){
//     int num =24;
//     int i =0;
//     int svalue = 1;
//     while(svalue<num)
//     {
//          svalue = (1<<i);
//         if(svalue>num){
//             svalue = (1<<i);
//         }
//          i++;
//          if((1<<i)>num){break;}
//     }
//     cout<<svalue;
// }



int main(){
    int temp;
    int x= 34;
    while(x!=0){
        temp =x;
        x = x & (x-1);
    }
    cout<<temp;
}