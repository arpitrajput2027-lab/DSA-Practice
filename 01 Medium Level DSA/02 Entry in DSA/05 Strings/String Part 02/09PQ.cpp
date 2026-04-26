
#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
using namespace std;

// Input n string & write a program to find the longest common prefix
// string of all the strings.  (LeetCode : 14 )
int main(){
     vector<string> str;
    str.push_back("sfflow");
    str.push_back("lkflight"); // flowing
    str.push_back("uifly");

    sort(str.begin(),str.end());
    int n = str.size();
    string first = str[0];
    string last = str[n-1];

    string stringg = "";
    for(int i =0; i<min(first.size(),last.size());i++){
        if(n==1) {
            cout<<first;
            break;
        }
        if(first[i]==last[i])
        stringg +=first[i];

        else {cout<<stringg<<endl;
        break;}
    }
    cout<<stringg;   // ""


    

}
  