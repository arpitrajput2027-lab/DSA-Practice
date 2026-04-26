// Display this AP - 1,3,5,7 upto n terms...



#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<" Enter a Number : ";
  cin>>n;



 // M-I --> Mathematical 
    // a^nth = a +(n-1)d  a = frst term  d = difference

    // for(int i=1; i<=2*n-1; i+=2 ){
       
    //     cout<<i<<endl;
    // }

 //M- II  Separate Variable 
        // 1,3,5,7,9...
      
        int a= 1;
        for(int i=1; i<= n; i++){     // n times for loop will execute
            cout<<a<<endl;
            a+=2;
        } 

 
    return 0;
}