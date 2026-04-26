#include<iostream>
#include<climits>
using namespace std;
int main() {
  
   int brr[3][4] = { {1,2,3,4},{4,5,6,7},{9,4,2,6}};

   int max = INT_MIN;  //brr[0][0];
   for( int i =0; i <3;i++)
   {     
     for( int j = 0 ; j<4; j++)
     {   
        if(max<brr[i][j])
        {
            max =brr[i][j];
         }
     } 
   }
   cout<<"Largest Element is "<<max;

   

}