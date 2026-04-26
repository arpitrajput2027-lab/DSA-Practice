#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v; 
    v.push_back(6);
    v.push_back(4);
    v.push_back(8);
    v.push_back(9);

    cout<<v[3]<<" ";
    cout<<v.at(3)<<" "<<endl;  // Basically v[3] & v.at(3) are same.

    cout<<v.at(2)<<" ";
    v.at(2) = 18;  // Updation Using v.at()
    cout<<v.at(2)<< endl;

    for( int i = 0 ; i< v.size() ; i++){
        cout<<v.at(i)<<" ";
    } cout<<endl;


}
