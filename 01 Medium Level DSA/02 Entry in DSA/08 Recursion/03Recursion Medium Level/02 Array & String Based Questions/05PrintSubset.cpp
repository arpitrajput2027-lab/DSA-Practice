#include<iostream>
#include<string>
#include<vector>
using namespace std;
// Printsubsets of a string with unique Characters.(LeetCode - 78)

void subset(string ans,string original,int idx){
     if(original.size() ==idx)
     {
        cout<<"\""<<ans<<"\""<<endl;
        return;
     }

    char ch = original[idx];
    subset(ans,original,idx+1);
    subset(ans+ch,original,idx+1);
}
int main(){
    string str = "abc";
    subset("",str,0);
}





//  // Store the String in the Vector String.

// void subset(string ans,string original,int idx, vector<string>& v){
//      if(original.size() ==idx)
//      {
//         v.push_back(ans);        
//         return;
//      }

//     char ch = original[idx];
//     subset(ans,original,idx+1,v);
//     subset(ans+ch,original,idx+1,v);
// }
// int main(){
//     string str = "abc";
//     vector<string> v;
//     subset("",str,0,v);
//     for( string ele : v){
//         cout<<"\""<<ele<<"\""<<" ";
//     }

// }