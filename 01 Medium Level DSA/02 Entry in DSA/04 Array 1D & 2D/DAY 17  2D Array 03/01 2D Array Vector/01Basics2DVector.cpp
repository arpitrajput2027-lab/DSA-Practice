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

    //       vector<int> v;      --->> 1D Vector

   vector< vector<int> > v;  //  --->> 2D Vector
   v.push_back(v1);          //  v.push_back(12);   -->> Wrong
   v.push_back(v2);
   v.push_back(v3);  // { v1 , v2 , v3 };
                     // { {6,4,8},{9,6},{9,6,4,8,9}};

    cout<<v[1][1]<<endl;

     //cout<<v[1][3];  -->> Wrong ( After 6([1][1]) there is no variable)





  

   

  
}
