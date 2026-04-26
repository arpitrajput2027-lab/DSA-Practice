#include<iostream>
using namespace std;
int main() {


    // Declaration of 2-D Array
    int arr[3][4];
    // Row   --->> 3  0-->2
    // Column -->> 4  0-->3

    // Initialisation
    int brr[3][4] = { {1,2,3,4},{4,5,6,7},{9,4,2,6}};
    //int brr[3][4] = { 1,2,3,4,4,5,6,7,9,4,2,6};

    int crr[][3] = {1,2,3,4,5,6};     //--->>  Correct
   
    // int crr[][3];
    // int crr[][];                   ----->>  Incorrect
    // int crr[3][] = {1,2,3,4,5,6};

    
    
    arr[0][0] = 4;
    cout<<arr[0][0];

}