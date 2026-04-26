#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v; // Not need to mention the size
    // Inserting or Input --->> Do not use []
    v.push_back(6);
    v.push_back(4);
    v.push_back(8);
    v.push_back(9);

    //if u want to access or update
    cout<<v[0]<<" ";
    cout<<v[1]<<" ";
    cout<<v[2]<<" ";
    cout<<v[3]<<" ";

}
