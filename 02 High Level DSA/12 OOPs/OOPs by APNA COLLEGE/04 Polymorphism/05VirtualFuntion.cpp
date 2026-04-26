#include<iostream>
using namespace std;

class Parent{
    public:
   virtual void hello(){
        cout<<"Hello from Parent Class.\n";
    }
};
class Child : public Parent{
    public:
    void hello(){   // Re-define
        cout<<"Hello from Child Class\n";
    }
};
int main(){
  Child check;
  check.hello();
  check.Parent::hello();
}