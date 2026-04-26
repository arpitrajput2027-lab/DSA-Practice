// WAP to print the Transpose of the Matrix entered by the user
// and store it in a new matrix.
#include<iostream>
using namespace std;
int main() {
  int m,n;
  cout<<"Enter the Number of Rows :";
  cin>>m;
  cout<<"Enter the Number of Column :";
  cin>>n;

   int brr[m][n];

 
   for( int i =0; i <m;i++){     
    for( int j = 0 ; j<n; j++){   
        cin>>brr[i][j];
        
    }
    
   }



   // Print the Trancpose

   for( int i =0; i <n;i++){      
    for( int j = 0 ; j<m; j++){   
        cout<<brr[j][i]<<" ";
    }
    cout<<endl;
   }


   // Store the Trancpose in another MAtrix.

   int trans[n][m];
   for( int i =0; i <n;i++){      
    for( int j = 0 ; j<m; j++){   
     trans[i][j] = brr[j][i];
    }
    cout<<endl;
   }



   

   for( int i =0; i <n;i++){      
    for( int j = 0 ; j<m; j++){   
        cout<< trans[i][j]<<" ";
    }
    cout<<endl;
   }
   
   


}