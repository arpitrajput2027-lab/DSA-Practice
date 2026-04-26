#include<iostream>
#include<vector>
using namespace std;
int main(){
    
    vector<int> v0; 

    int m;
    //vector< vector<int> > v2(m);  // It can store m Vector
    vector< vector<int> > v2(3);

    int n,x;
    // vector< vector<int> > v(m,vector<int> (n) );  // if m = 3 & n =2 -->>  { v,v,v} = {{1,2},{5,6},{3,8}}
     vector< vector<int> > v3(3,vector<int> (2) );

     //vector< vector<int> > v(m,vector<int> (n,x) );  // if m = 3 & n =2 & x =3 -->>  { v,v,v} = {{3,3,3,3},{3,3,3,3},{3,3,3,3}}
     vector< vector<int> > v(3,vector<int> (4,3) );

     cout<<v.size()<<endl;           // No. of Rows
     cout<<v[1].size()<<endl<<endl;  //No. of Column

     for( int i=0; i<3;i++){
        for( int j=0; j<4;j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
     }

   

}
