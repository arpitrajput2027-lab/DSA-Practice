#include<iostream>
using namespace std;
int main(){

    int x =5;  // Compile Time -- >> Static Aallocation
    cout<<x<<endl; 
    int* ptr = new int(99); // Run Time -- >> Memory Allocation-->> Dynamic Allocation
    cout<<*ptr;

}