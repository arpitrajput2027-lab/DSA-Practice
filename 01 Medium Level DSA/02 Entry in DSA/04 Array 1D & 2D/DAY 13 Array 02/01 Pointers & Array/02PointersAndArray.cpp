#include<iostream>
using namespace std;
int main(){

    int arr[] = {1,2,3,4,5,6};
    int* ptr = arr;    //   int* ptr = &arr[0];  -->> both are Giving address of first index
    cout<<ptr<<endl<<arr<<endl<<&arr[0]<<endl<<endl;


    ptr[0] = 8;      // ptr[0] and *ptr  are same , both are pointing the first  element or 0 index
    cout<<arr[0]<<endl;
    *ptr = 9;
    cout<<arr[0]<<endl<<endl;
  

     for( int i =0 ; i < 6 ; i++){
        cout << arr[i]<<" ";
    }
    cout<<endl;
    for( int i =0 ; i < 6 ; i++){
        cout << ptr[i]<<" ";
    } 
    cout<<endl<<endl;

    *ptr = 5;    // 0 index element
    ptr++;       // pointing to the address of 1st index ( ptr-->> pointing to the address of 0th index )
    *ptr = 6;    // 1 index element
    ptr--;       // pointing to the address of 0th index
    

    for( int i =0 ; i < 6 ; i++){
        cout <<*ptr<<" ";
        ptr++;    // at the end of the loop ptr will be pointing to the 6th index 
    }
    cout<<endl<<endl;


    // Proof of : at the end of the loop ptr will be pointing to the 6th index 
     
    //ptr = arr;   //  again ptr pointing to the 0th index
    for( int i =0 ; i < 6 ; i++){
        cout << ptr[i]<<" ";
    } 
    cout<<endl<<endl;
    cout<<ptr<<endl<<arr<<endl<<&arr[0]<<endl<<endl;






}