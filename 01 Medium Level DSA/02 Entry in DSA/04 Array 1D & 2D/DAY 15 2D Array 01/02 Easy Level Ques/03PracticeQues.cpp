// //Write a Program to store roll Number and marks obtained by 4 students side by side in a matrix.
// #include<iostream>
// using namespace std;
// int main() {
//   int arr[2][4];

//    for( int i =0; i <2;i++){     
//     for( int j = 0 ; j<4; j++){   
//         cin>>arr[i][j];
//         cout<<" ";
//     }
//     cout<<endl;
//    }

  
//    for( int i =0; i <2;i++){     
//     for( int j = 0 ; j<4; j++){   
//         cout<<arr[i][j]<<" ";
//     }
//     cout<<endl;
//    }
   

// }


//Write a Program to store roll Number and marks obtained by 4 students side by side in a matrix.
#include<iostream>
using namespace std;
int main() {
  int arr[4][2];

   for( int i =0; i <4;i++){     
    for( int j = 0 ; j<2; j++){   
        cin>>arr[i][j];
        cout<<" ";
    }
    cout<<endl;
   }

  
   for( int i =0; i <4;i++){     
    for( int j = 0 ; j<2; j++){   
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
   }
   

}