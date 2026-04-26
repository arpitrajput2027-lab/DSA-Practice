#include<iostream>
using namespace std;
class fnOverloading{
    public:
     void parameterized(){  // * non_parameterized
        cout<<"This is Non-Parameterized Funtion "<<endl;
     }
     void parameterized(int x){
        cout<<"Number : "<<x<<endl;
     }
    void parameterized(char ch){
        cout<<"Character : "<<ch<<endl;
     }
};
int main(){
    fnOverloading check;
    check.parameterized();
    check.parameterized('X');
    check.parameterized(69);
}