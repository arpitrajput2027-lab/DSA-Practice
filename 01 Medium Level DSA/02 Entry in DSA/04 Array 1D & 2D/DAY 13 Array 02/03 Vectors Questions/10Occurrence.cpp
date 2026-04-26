// Find the Last Occurrence of x in the array
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    
    for( int i = 0 ; i< 8; i++){
       int x;
       cin>>x;
       v.push_back(x);
    } 

    int x;
    cout<<" Enter the x : ";
    cin>>x;
  

// int a ;
//     for( int i = 0 ; i< v.size() ; i++){
//         if( x== v.at(i)){
//             a=i;
//         }    
//     } 
//     cout<<"Last occurrence of "<<x<<" is "<<a;



    for( int i =  v.size()-1 ; i>=0 ; i--){
        if( x== v.at(i)){

            cout<<"Last occurrence of "<<x<<" is "<<i;
            break;
        }    
    } 
    
}