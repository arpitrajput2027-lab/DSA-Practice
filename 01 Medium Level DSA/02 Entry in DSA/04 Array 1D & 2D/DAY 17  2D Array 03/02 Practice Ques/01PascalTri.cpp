// Given an Integer 'numRows', genrate Pascal's Triangle.(LEETCODE : 118 +119)
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int m;
    cout<<"Enter the Number of Rows : ";
    cin>>m;
 vector< vector<int> > v;

    for( int i=1; i<=m; i++){  // for( int i=0; i<m; i++) --->> Wrong
        vector<int> a(i);
        v.push_back(a);
    }

    // Generating Pascal's Triangle
     for( int i=0; i<m; i++){
        for( int j =0; j<=i;j++)
        {
            if(j==0 || (i==j)){
                v[i][j] = 1;
            }
            else v[i][j] = v[i-1][j-1] + v[i-1][j];
        }
     }


     // Print
     for( int i=0; i<m; i++){
        for( int j =0; j<=i;j++){
          cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }


}