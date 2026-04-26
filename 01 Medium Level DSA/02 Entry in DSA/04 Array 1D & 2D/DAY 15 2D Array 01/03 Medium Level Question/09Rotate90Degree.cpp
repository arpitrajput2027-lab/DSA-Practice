// Rotate the matrix by 90 degree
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


   

//step -1 Trancpose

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

   //  Step 2 Reverse each Row
  for( int i =0; i<m;i++){
    int k =0;
   int j = m-1;
   while(i<j){
    int temp = brr[i][k];
        brr[i][k] = brr[i][j];
        brr[i][j] = temp;
        k++;
        j--;
      
        
   }

  }

   // Rotated 90' Matrix
   for( int i =0; i <m;i++){     
    for( int j = 0 ; j<n; j++){   
        cout<<brr[i][j]<<" ";
        
    }
    cout<<endl;
    
   }

   
   


}