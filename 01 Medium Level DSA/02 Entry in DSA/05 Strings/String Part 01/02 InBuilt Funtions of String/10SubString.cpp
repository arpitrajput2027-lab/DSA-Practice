// Input a string of even Length & retrun the second half of that string using inbuil substr funtion
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    // string name = "abcdef";
    // cout<<name.substr(2)<<endl;
    // cout<<name.substr(5)<<endl;

    // cout<<name.substr(2,5)<<endl;
    // cout<<name.substr(1,3)<<endl;
    

    string name ;
    getline(cin,name);
    int n =  name.length();
    cout<<name.substr(n/2)<<endl;
   
   





}