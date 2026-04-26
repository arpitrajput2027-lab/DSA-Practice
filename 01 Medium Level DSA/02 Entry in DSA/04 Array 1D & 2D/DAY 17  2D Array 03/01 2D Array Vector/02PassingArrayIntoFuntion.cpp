#include<iostream>
using namespace std;

void change1D( int a[]) // size is not required
 {
    a[1] = 100;
}
void change2D( int b[3][2]){  // Size is must..without size it is wrong
    b[1][0] =50;
}
int main(){


    //1D Array passing into funtion.
    int arr[3] = {1,2,3};
    cout<<arr[1]<<endl; // 2
    change1D(arr);
    cout<<arr[1]<<endl;  //100



   // 2D Array passing into funtion.
   int brr[3][2] = {{1,2},{3,4},{5,6}};
   cout<<brr[1][0]<<endl;
   change2D(brr);
   cout<<brr[1][0]<<endl;


 }
