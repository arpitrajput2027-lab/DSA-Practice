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
 


  
   // Column wise wave printing
   for( int i =0; i <n;i++){  
       if(i%2==0){
    for( int j = 0 ; j<m; j++){
        cout<<brr[j][i]<<" ";
    }
   
}
else{
    for( int j = m-1 ; j>=0; j--){
        cout<<brr[j][i]<<" ";
    }
  
}

}


   }
   

