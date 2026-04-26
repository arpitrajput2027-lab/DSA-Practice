// Constructor -->> Parameterized & Non - Parameterized
// Multiple Constructor -->> Constructor Overloading 

#include<iostream>
using namespace std;

class student{
public:
    string name;
    int age;
    float sgpa;
    student(){  // Default Constructor & Parameterized Constructor

    }

    student(string n,int a,float s){  // Parameterized Constructor
            name = n;
            age = a;
            sgpa = s;
    }
    student(string n,float s){
            name = n;
            sgpa = s;
    }
};

void print( student s){
    cout<<"Name : "<<s.name<<endl<<"Age : "<<s.age<<endl<<"SGPA : "<<s.sgpa<<endl;
}

int main(){
    student bhavay("Bhavay Vij",19,7.9);
    // bhavay.name  = "Bhavay Vij";
    // bhavay.age = 19;
    // bhavay.sgpa = 7.9;
    print(bhavay);

    student arpit("Arpit Rajput",8.30);
    arpit.age = 16;
    print(arpit);

    student bhavi;
     bhavi.name  = "Bhavneesh";
    bhavi.age = 20;
    bhavi.sgpa = 7.55;
    print(bhavi);

}