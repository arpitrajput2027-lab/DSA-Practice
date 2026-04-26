#include<iostream>
using namespace std;
class Student {
public:
    string name;

    void sayHi() {
        cout << "Hi, my name is " << name << endl;
    }
};

int main() {
    // Static
    Student s;
    s.name = "Arpit";
    s.sayHi();  // ✅ normal object

    // Dynamic
    Student* p = new Student;
    p->name = "Raj";
    p->sayHi();  // ✅ pointer object

    delete p; // Clean up
}
