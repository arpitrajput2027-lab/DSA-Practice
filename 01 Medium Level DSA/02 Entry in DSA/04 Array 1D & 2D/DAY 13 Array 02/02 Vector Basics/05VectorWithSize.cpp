#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    cout<<"Size is     : "<<v.size()<<endl;  // 0
    cout<<"Capacity is : "<<v.capacity()<<endl<<endl; // 0


    vector<int> u(5);
    cout<<"Size is     : "<<u.size()<<endl;  // 5
    cout<<"Capacity is : "<<u.capacity()<<endl<<endl; // 5


    vector<int> w(5,10);  // w = {10, 10, 10, 10, 10}
    
    for( int i = 0 ; i< w.size() ; i++){
        cout<<w[i]<<" ";
    } cout<<endl;


}  
