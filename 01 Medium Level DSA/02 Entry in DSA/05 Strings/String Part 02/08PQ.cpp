#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

// Given n string consisting of digit from 0 to 9
// Return thr index of string of string which has 
// maximum value.
int main(){
    vector<string> str;
    str.push_back("0123");
    str.push_back("0023");
    str.push_back("456");
    str.push_back("00182");
    str.push_back("940");
    str.push_back("00002901");

    int maxx = stoi(str[0]);
    string maxs = str[0];

    for(int i =1; i<str.size();i++){
       if (maxx < stoi(str[i])){
        maxx = stoi(str[i]);
        maxs = str[i];
       }
    }

    cout<<maxx<<" "<<maxs;
    
}