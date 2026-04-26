#include<iostream>
using namespace std;

class Parent{
    public:
    void show(){
        cout<<" Parent Class\n";
    }
};
class Child : public Parent{
    public:
    void show(){
        cout<<" Child Class\n";
    }
};
int main(){
   Parent check;
   check.show();  // Parent Class

   Child check01;
   check01.show();  //  Child Class

   check01.Parent::show();  // Parent Class
}