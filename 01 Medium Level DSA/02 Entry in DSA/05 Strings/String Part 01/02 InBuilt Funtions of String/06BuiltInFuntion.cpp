#include<iostream>
using namespace std;
int main(){
     string str = "arpit Rajput Lodhi"; // 19 ( with Null Char)
     
     cout<<str.size()<<endl;  // 18 ( Neglect Null Char)
     cout<<str.length()<<endl;
     // ( 0 -- >> str.length()-1 )

     cout<<endl<<endl;


    cout<<str<<endl;
    str.push_back('X');
    cout<<str<<endl;

    cout<<endl<<endl;
    
    cout<<str<<endl;
    str.pop_back();
    cout<<str<<endl;

    

}