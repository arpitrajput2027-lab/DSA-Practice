#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
// Find all permutation of a string ,
// given all element of the string are unique.


void perm(string ans,string original){
    if(original ==""){
        cout<<ans<<endl;
        return;
    }

    for( int i = 0; i<original.size(); i++){
        char ch = original[i];
        string left = original.substr(0,i);
        string right = original.substr(i+1);
        perm( ans+ch, left+right);

    }
    
}
int main(){
    string str = "abncpo";
   perm("",str);    
}