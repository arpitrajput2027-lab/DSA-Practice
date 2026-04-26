// PassingVector to Funtion ---->>Pass by Value

// accessing the element of array in another funtion - X
// updation - X  -->> , pass by value...

// Vector pass by Value . Each time when u pass the vector , new  but copied vector is created
// BUt when we use -->>  vector<int> &a -->> Pass by Reference
#include <iostream>
#include<vector>
using namespace std;

void change( vector<int> a)      // vector<int> &a -->> Pass by Reference
{
    a.at(3) = 100;
    for( int i = 0 ; i< a.size() ; i++){
        cout<<a.at(i)<<" ";
    } cout<<endl;
}

int main()
{
    vector<int> v; 
    v.push_back(6);
    v.push_back(4);
    v.push_back(8);
    v.push_back(9);
    
    for( int i = 0 ; i< v.size() ; i++){
        cout<<v.at(i)<<" ";
    } cout<<endl;


    change(v);

    for( int i = 0 ; i< v.size() ; i++){
        cout<<v.at(i)<<" ";
    } cout<<endl;
}