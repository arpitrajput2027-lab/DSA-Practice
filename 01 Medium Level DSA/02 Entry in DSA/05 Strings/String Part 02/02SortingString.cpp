
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
// Sorting the String using In Built Funtion ( Behind the Seen ASCII Value)
int main(){
    string s;
    // cin>>s;
    getline( cin,s);
    sort(s.begin(),s.end());
    cout<<s; 
}