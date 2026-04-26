// Display this AP - 100,97,94... upto all  terms whih are positive...



#include<iostream>
using namespace std;
int main(){
 

  int a = 100;      // this Loop is executing 34th Times.
       for(int i=1; i<=34 ; i++ ){    // find nth term by formula

        cout<<a<<endl;
        a-=3;
    }


 //M- II  Separate Variable 
        // 100,97,94
      
        
        // for(int i=100; i>=1; i-=3){     // n times for loop will execute
        //     cout<<i<<endl;
  
        // } 

 
    return 0;
}