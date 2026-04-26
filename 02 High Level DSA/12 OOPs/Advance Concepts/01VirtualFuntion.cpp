#include <iostream>
using namespace std;

class Base {
public:
      virtual void show() {   // virtual keyword
        cout << "Base class show()" << endl;
    }
};

class Derived : public Base {
public:
    void show() {
        cout << "Derived class show()" << endl;
    }
};

int main() {
    Base *ptr;   // Base class Pointer - Declaration
    Derived d;   // Derived Class Object Declaration
    ptr = &d;    // but but.... Base class pointer is pointing to the Address of the derived class
    ptr->show();  // Derived class show() (Runtime Polymorphism) 
    
    Base *ptr1;
    Base d1;      // Base Class Object Declaration
    ptr1 = &d1;
    ptr1->show();  // Base class funtion called
}