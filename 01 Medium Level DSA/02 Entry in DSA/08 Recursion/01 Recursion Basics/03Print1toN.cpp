// #include <iostream>
// using namespace std;

// void Print(int i, int n)   // Extra Parameter
// {

//     if (i > n) return;
//     cout << i << " ";

//     Print(i + 1, n);
// }

// int main()
// {
//     int n;
//     cout << "Enter the Number : ";
//     cin >> n;

//     Print(1, n);
// }



// Using Single Parameter

#include<iostream>
using namespace std;

void Print ( int n ){
    if(n==0) return;
  
    Print(n-1); 
      cout<<n<<" ";
  
           
}

int main(){
    
Print(10);

}