// Print all the Odd Number from 1 to 100 by using Continue

#include<iostream>
using namespace std;
int main(){
 

    for(int i=1;i<=100;i++){       //  break --->> finish the Loop
        if(i%2==0)  continue;   // continue --->> skip the loop
        cout<<i<<endl;
    }

 
    return 0;
}