#include<iostream>
#include<vector>
using namespace std;

void change(vector< vector<int> >&v ){
    v[1][1] = 100;
}
void length(vector< vector<int> >& v ){
    cout<<v.size();      //3( No. of Arrays in Array-->> v1 , v2 , v3 )
}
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
   v.push_back(v3); 
                     // { {6,4,8},{9,6},{9,6,4,8,9}};

    cout<<v[1][1]<<endl;    // 6
    change(v);
    cout<<v[1][1]<<endl;    //100
    length(v);

    cout<<endl<<endl;
    cout<<"Size is "<<v.size()<<endl;   // Size of 2D Vector(No. of vector in Vector)
    cout<<v[0].size()<<endl;  //3   ( No. of Column or NO. of element in vectors)
    cout<<v[1].size()<<endl;  //2
    cout<<v[2].size()<<endl;  //5
}
