
#include<iostream>
#include<string>


using namespace std;
int main(){
    // stoi -->> String to Integer
    string str = "287836";
    int x = stoi(str);
    cout<<x +1<<endl;

    // stoll -- >> String to long long
    string str1 = "28783887849336";
  long long r = stoll(str1);
    cout<<r +1;
   
   
}