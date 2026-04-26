// Additon of two Matrix(Conditon : Order must be Same)

#include<iostream>
using namespace std;
int main() {
  

   int brr[3][4] = { {1,2,3,4},{4,5,6,7},{9,4,2,6}};
   int arr[3][4] = { 6,4,7,3,8,3,5,2,5,7,3,2};
   int res[3][4];

   // M-I.........

//    for( int i =0; i <3;i++){     
//     for( int j = 0 ; j<4; j++){  
//         res[i][j] = arr[i][j] + brr[i][j]; 
//         }
//     }

   
//    for( int i =0; i <3;i++){     
//     for( int j = 0 ; j<4; j++){   
//         cout<< res[i][j]<<" ";
//         }
//     cout<<endl;
//    }



 // M-II.........

    
//    for( int i =0; i <3;i++){     
//     for( int j = 0 ; j<4; j++){   
//         cout<< arr[i][j] + brr[i][j]<<" ";
//         }
//     cout<<endl;
//    }




 // M-III.........

 
   for( int i =0; i <3;i++){     
    for( int j = 0 ; j<4; j++){  
        brr[i][j] = arr[i][j] + brr[i][j]; 
        }
    }

   
   for( int i =0; i <3;i++){     
    for( int j = 0 ; j<4; j++){   
        cout<< brr[i][j]<<" ";
        }
    cout<<endl;
   }






}