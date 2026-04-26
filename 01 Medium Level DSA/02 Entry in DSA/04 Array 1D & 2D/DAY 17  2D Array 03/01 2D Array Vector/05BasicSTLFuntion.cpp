// Basic STL funtion in Vector
#include<iostream>
#include<vector>
using namespace std;
int main(){
    
    vector<int> v1;   
    v1.push_back(6);
    v1.push_back(4);
    v1.push_back(8);  // [6,4,8]

    vector<int> v2;
    v2.push_back(9);
    v2.push_back(6);   // [9,6]
    
    vector<int> v3;
    v3.push_back(9);
    v3.push_back(6); 
    v3.push_back(4);  
    v3.push_back(8);  
    v3.push_back(9);   // [9,6,4,8,9]

   vector< vector<int> > v;   
   v.push_back(v1);           
   v.push_back(v2);
   v.push_back(v3);  // { {6,4,8},{9,6},{9,6,4,8,9}};
  
   vector<int> a;
    a.push_back(19);
    a.push_back(61); 
    a.push_back(14);  
    a.push_back(18);  // {19,61,14,18}

    cout<<"Size is "<<v.size()<<endl;  // 3

    v.push_back(a);  // { {6,4,8},{9,6},{9,6,4,8,9}, {19,61,14,18}};
    cout<<"Size is "<<v.size()<<endl;   // 4

    v.pop_back();    // { {6,4,8},{9,6},{9,6,4,8,9}};
     cout<<"Size is "<<v.size()<<endl;  // 3

}
