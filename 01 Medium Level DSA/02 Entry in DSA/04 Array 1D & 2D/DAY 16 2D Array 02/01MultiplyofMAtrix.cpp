#include<iostream>
using namespace std;
int main(){
 
    int m,n;
  cout<<"Enter the Number of Rows :";
  cin>>m;
  cout<<"Enter the Number of Column :";
  cin>>n;

   int arr[m][n]; 
   for( int i =0; i <m;i++){     
    for( int j = 0 ; j<n; j++){   
        cin>>arr[i][j];
        
    }
    
   }
 
   int p,q;
  cout<<"Enter the Number of Rows :";
  cin>>p;
  cout<<"Enter the Number of Column :";
  cin>>q;

   int brr[p][q]; 
   for( int i =0; i <p;i++){     
    for( int j = 0 ; j<q; j++){   
        cin>>brr[i][j];
        
    }
    
   }
   if(n==p){
   int res[m][q];


   for( int i =0; i <m;i++){     
    for( int j = 0 ; j<q; j++){
         res[i][j] =0;  

       int k =0;
       while( k<n){
        res[i][j] += arr[i][k]*brr[k][j];
        k++;
       }
        
    }
    
   }

   for( int i =0; i <m;i++){     
    for( int j = 0 ; j<q; j++){   
        cout<<res[i][j]<<" ";
        
    }
    cout<<endl;
    
   }
}
else cout<<"Multiplication is not Possible.";





   }
   

