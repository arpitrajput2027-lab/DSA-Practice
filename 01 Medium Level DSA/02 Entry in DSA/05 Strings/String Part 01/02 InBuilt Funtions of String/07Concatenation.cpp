#include<iostream>
using namespace std;
int main (){
//    string s = "ABCD";
//    cout<<s<<endl;
//    string t = "xyz";
//    s = s+ t;
//    cout<<s;

string s = "ABCD";
   cout<<s<<endl;
//   s = s + 'x';
  s = s + "xyz";  // Append
  cout<<s<<endl;
  s = s + "1233";    // s = s +123 ; -->> Incorrect
  cout<<s<<endl;
  s = "xxx" + s ; // add
   cout<<s;




}