//WAP to print sum of all the element of 2D Array.
#include<iostream>
using namespace std;
int main(){
int m,n;
  cout<<"Enter the Number of Rows :";
  cin>>m;
  cout<<"Enter the Number of Column :";
  cin>>n;

   int brr[m][n];

   for( int i =0; i <m;i++){     
    for( int j = 0 ; j<n; j++){   
        cin>>brr[i][j];
        cout<<" ";
    }
    cout<<endl;
   }

   int sum =0;

   for( int i =0; i <m;i++){     
    for( int j = 0 ; j<n; j++){   
      sum+=brr[i][j];
     
    }
   
   }

   cout<<"Sum of all Element is "<<sum;
}