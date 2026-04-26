// print the Sums of this series 1 -2 + 3 -4 +5...
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the Number of Terms : ";
    cin>>n;

    int sum01=0,sum02=0,sum;
    // for(int i= 1;i<=n;i++){

    //     if(i%2==0) sum01 = sum01 - i;
    //     else sum02 = sum02 + i;
    // }




    if(n%2==0) sum = -n/2;
    else sum = -(n-1)/2 + n;
    // sum =sum01+sum02;
    cout<<"Sum of Series is "<<sum;

}