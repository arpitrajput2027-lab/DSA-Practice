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
 


  // Reverse Wave Printing
   for( int i =m-1; i >=0;i--){  
       if(i%2==0){
    for( int j = 0 ; j<n; j++){
        cout<<brr[i][j]<<" ";
    }
   
}
else{
    for( int j = n-1 ; j>=0; j--){
        cout<<brr[i][j]<<" ";
    }
   
  
}

}


   }
   

