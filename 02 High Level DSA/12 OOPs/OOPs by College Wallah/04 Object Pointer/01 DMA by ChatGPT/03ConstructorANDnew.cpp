// Write a class Student with:

// Data members: name, roll

// Constructor that sets both values

// display() method

// In main(), create 1 object with new and call display()

#include<iostream>
using namespace std;
class Student {
public:
    string name;
    int roll_no;

    Student(string n,int r){
        name=n;
        roll_no = r;
    }
    void display(){
        cout<<name<<" <--> "<<roll_no;
    }

};

int main() {
   Student* ptr = new Student("Arpit",106);
   ptr->display();
}
