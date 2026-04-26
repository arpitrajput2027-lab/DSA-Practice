// Given 2 strings s and t , return true if t is an *anagram* of s,and false otherwise
// LeetCode 242
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    string s = "arpitrajputlodhi";
    string t = "rajputlodhiarpit";
    sort( s.begin(),s.end());
    sort( t.begin(),t.end());
    if(s==t) cout<<"Strings are Anagram"<<endl;
    else cout<<"Not Anagram."<<endl;
    cout<<s<<endl;
    cout<<t;

}