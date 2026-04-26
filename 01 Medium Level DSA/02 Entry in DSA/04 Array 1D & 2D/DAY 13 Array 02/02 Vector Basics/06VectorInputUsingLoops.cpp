#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    //Input
    for( int i = 0 ; i< 5 ; i++){
       int x;
       cin>>x;
       v.push_back(x);
    } 
    // Output
    for( int i = 0 ; i< v.size() ; i++){
        cout<<v[i]<<" ";
    } cout<<endl;


    // vector<int> v(6);
    // // Input
    // for( int i = 0 ; i< 6 ; i++){
    //    cin>>v[i];   // it work only when -->>  vector<int> *v(6)*;
    // } 

    // for( int i = 0 ; i< v.size() ; i++){
    //     cout<<v[i]<<" ";
    // } cout<<endl;
}