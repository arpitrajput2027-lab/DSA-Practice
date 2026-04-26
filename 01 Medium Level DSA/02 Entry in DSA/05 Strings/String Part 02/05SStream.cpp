#include<iostream>
#include<string>
#include<algorithm>
#include<sstream>
using namespace std;

// String Stream 

// Given a Sentence , split every single word of the sen.
//and print in a new line
int main(){
    string s ;
    getline(cin,s);
    stringstream ss(s);
    string temp;

    while(ss>>temp){
        cout<<temp<<endl;
    }     
}