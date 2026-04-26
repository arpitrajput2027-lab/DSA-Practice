#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
// Print subset of a striing containing duplicate character.
void subset(string ans,string original,int idx, vector<string>& v,bool flag){
     if(original.size() ==idx)
     { v.push_back(ans);        
        return; }

    char ch = original[idx];

    if(original.length() == 1){
    subset(ans,original,idx+1,v,true);
    subset(ans+ch,original,idx+1,v,true); 
    return;}

char dh = original[idx+1];

if(ch == dh) {
    if( flag == true) subset(ans,original,idx+1,v,true);
    subset(ans+ch,original,idx+1,v,false);
}

else {
    if( flag == true) subset(ans,original,idx+1,v,true);
    subset(ans+ch,original,idx+1,v,true);   
}}
int main(){
    string str = "aba";
    vector<string> v;
    sort(str.begin(),str.end());
    subset("",str,0,v,true);
   for( int i = 0; i<v.size(); i++){
    cout<<v[i]<<endl;
   }

}


// #include<iostream>
// #include<string>
// #include<vector>
// using namespace std;
// // Print subset of a striing containing duplicate character.
// void subset(string ans,string original,int idx, vector<string>& v,bool flag){
//      if(original.size() ==idx)
//      { v.push_back(ans);        
//         return; }

//     char ch = original[idx];

//     if(original.length() == 1){
//     subset(ans+ch,original,idx+1,v,true);
//     subset(ans,original,idx+1,v,true); 
//     return;}

// char dh = original[idx+1];

// if(ch == dh) {
//     if( flag == true) subset(ans+ch,original,idx+1,v,true);
//     subset(ans,original,idx+1,v,false);
// }

// else {
//     if( flag == true) subset(ans+ch,original,idx+1,v,true);
//     subset(ans,original,idx+1,v,true);   
// }}
// int main(){
//     string str = "aab";
//     vector<string> v;
//     subset("",str,0,v,true);
//    for( int i = 0; i<v.size(); i++){
//     cout<<v[i]<<endl;
//    }

// }