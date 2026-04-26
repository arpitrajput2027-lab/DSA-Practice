#include<iostream>
using namespace std;
int main() {
  int m,n;
  cout<<"Enter the Number of Rows :";
  cin>>m;
  cout<<"Enter the Number of Column :";
  cin>>n;

   int brr[m][n]; // = { {1,2,3,4},{4,5,6,7},{9,4,2,6}};

  //Input
   for( int i =0; i <m;i++){     
    for( int j = 0 ; j<n; j++){   
        cin>>brr[i][j];
        cout<<" ";
    }
    cout<<endl;
   }

   //Output
   for( int i =0; i <m;i++){      // i is Row
    for( int j = 0 ; j<n; j++){   // j is Column
        cout<<brr[i][j]<<" ";
    }
    cout<<endl;
   }
   

}