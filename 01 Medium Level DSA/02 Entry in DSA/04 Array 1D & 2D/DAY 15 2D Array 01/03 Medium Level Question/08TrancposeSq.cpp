// WAP to print the Transpose of the Matrix entered by the user
// and store it that matrix.
#include<iostream>
using namespace std;
int main() {
  int m,n;
  cout<<"Enter the Number of Rows :";
  cin>>m;
  cout<<"Enter the Number of Column :";
  cin>>n;

   int brr[m][n];

    //  Input
   for( int i =0; i <m;i++){     
    for( int j = 0 ; j<n; j++){   
        cin>>brr[i][j];
        
    }
    
   }


   // Trancpose : Below code work only when matrix is square matrix
 
  //  for( int i =0; i <m;i++){      
  //   for( int j = 0 ; j<i; j++){   
  //     if(i!=j){
  //       int temp = brr[i][j];
  //       brr[i][j] = brr[j][i];
  //       brr[j][i] = temp;
  //     }
  //   }
  //   cout<<endl;
  //  }


for( int i =0; i <m;i++){      
    for( int j = i+1 ; j<m; j++){   
      if(i!=j){
        int temp = brr[i][j];
        brr[i][j] = brr[j][i];
        brr[j][i] = temp;
      }
    }
    cout<<endl;
   }

   // Trancpose Output
   for( int i =0; i <m;i++){     
    for( int j = 0 ; j<n; j++){   
        cout<<brr[i][j]<<" ";
        
    }
    cout<<endl;
    
   }

   
   


}