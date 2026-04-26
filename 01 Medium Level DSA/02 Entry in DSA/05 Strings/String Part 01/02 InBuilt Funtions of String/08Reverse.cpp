#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    string name = "abcdef";
    cout<<name<<endl;
    reverse(name.begin()+2,name.begin()+5);
    //   reverse(name.begin(),name.end()); 
    
    cout<<name;

}