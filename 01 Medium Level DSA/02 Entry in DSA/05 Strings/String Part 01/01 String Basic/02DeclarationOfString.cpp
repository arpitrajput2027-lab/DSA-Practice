#include<iostream>
using namespace std;

int main(){
    // Decalaration
    string str = "Arpit Rajput";
    cout<<str[3]<<endl;
    cout<<str<<endl;


    //  // Input
    //  string name ;  // Arpit -->> Working
    //  cout<<" Enter the NAme " ;
    //  cin>>name;       // Arpit Rajput -->> Not Working Due to Space
    //  cout<<name;

      
     string name1 ;  // 
     cout<<" Another method of Getiing Input ";
     getline(cin,name1);       
     cout<<name1;

}