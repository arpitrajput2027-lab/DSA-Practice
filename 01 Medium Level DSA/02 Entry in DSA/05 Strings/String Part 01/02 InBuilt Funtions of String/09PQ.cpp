//Input a string of even Length and reverse the First Half of the String.
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
  
    // string name ;
    // getline(cin,name);
    // int n =  name.length();
   
    // reverse(name.begin(),name.begin()+n/2);
   
    // cout<<name;


    string name ;
    getline(cin,name);
    int n =  name.length();
   
    reverse(name.begin()+1,name.begin()+5);
   
    cout<<name;
}