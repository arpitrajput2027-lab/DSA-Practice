#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    v.push_back(6);  // 1 1
    v.push_back(4);  // 2 2
    v.push_back(8);  // 3 4
    v.push_back(9);  // 4 4
    v.push_back(6);  // 5 8
    v.push_back(4);  // 6 8
    v.push_back(8);  // 7 8
    v.push_back(9);  // 8 8
    v.push_back(6);  // 9 16
    v.push_back(4);  // 10 16
    v.push_back(8);  // 11 16
    v.push_back(9);  // 12 16 
    for( int i = 0 ; i< v.size() ; i++){
        cout<<v[i]<<" ";
    } cout<<endl<<endl;
    
    cout<<"Size is     : "<<v.size()<<endl;  //12
    cout<<"Capacity is : "<<v.capacity()<<endl<<endl;  // 16

    v.pop_back();
    v.pop_back();
    // v.pop_back();  // 9 16

    cout<<"Size is     : "<<v.size()<<endl;  //10
    cout<<"Capacity is : "<<v.capacity()<<endl;  // 16

    for( int i = 0 ; i< v.size() ; i++){
        cout<<v[i]<<" ";
    } cout<<endl;

   

  
}
