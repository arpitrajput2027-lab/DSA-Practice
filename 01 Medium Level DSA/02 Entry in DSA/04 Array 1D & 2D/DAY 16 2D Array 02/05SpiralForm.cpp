// WAP to print the matrix in spiral form.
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
 


//     int minr =0,maxr =m-1,minc = 0,maxc = n-1;

  
//    while(minr <= maxr && minc <= maxc)
// {  

      

//     // Right
//     for( int j = minc ; j<=maxc; j++)
//     {
//         cout<<brr[minr][j]<<" ";

//     }
//     minr++;  
//     if(minr > maxr || minc > maxc) break;


//     // Down
//     for( int j = minr ; j<=maxr; j++)
//     {
//         cout<<brr[j][maxc]<<" ";

//     }
//     maxc--;
//     if(minr > maxr || minc > maxc) break;
    
//     // Left
//    for( int j = maxc ; j>=minc; j--)
//     {
//         cout<<brr[maxr][j]<<" ";
//     }
//     maxr--;
//     if(minr > maxr || minc > maxc) break;

    
//     // Up
//     for( int j = maxr ; j>=minr; j--)
//     {
//         cout<<brr[j][minc]<<" ";

//     }
//     minc++;
   
//     }




    int minr =0,maxr =m-1,minc = 0,maxc = n-1;
  int count = 0;
  int tne = n*m;
   while(minr <= maxr && minc <= maxc)
   {  
   
         
   
       // Right
       for( int j = minc ; j<=maxc  && count<tne ; j++)
       {
           cout<<brr[minr][j]<<" ";
           count++;
   
       }
       minr++;  
      
   
   
       // Down
       for( int j = minr ; j<=maxr && count<tne ; j++)
       {
           cout<<brr[j][maxc]<<" ";
           count++;
   
       }
       maxc--;
   
       
       // Left
      for( int j = maxc ; j>=minc && count<tne ; j--)
       {
           cout<<brr[maxr][j]<<" ";
           count++;
       }
       maxr--;

   
       
       // Up
       for( int j = maxr ; j>=minr && count<tne ; j--)
       {
           cout<<brr[j][minc]<<" ";
           count++;
   
       }
       minc++;
      
       }
  
}



   
   

