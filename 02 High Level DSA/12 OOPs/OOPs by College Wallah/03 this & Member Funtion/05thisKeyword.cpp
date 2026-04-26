// this Keyword
#include<iostream>
using namespace std;

class student{
public:
    string name;
    int age;
    float sgpa;

    student(string name,int age,float sgpa){
            this->name = name;   // this Keyword Required..
            this->age = age;
            this->sgpa = sgpa;
    }
};

void print( student s){
    cout<<"Name : "<<s.name<<endl<<"Age : "<<s.age<<endl<<"SGPA : "<<s.sgpa<<endl;
}

int main(){
    student bhavay("Bhavay Vij",19,7.9);
    print(bhavay);

    student arpit("Arpit Rajput",16,8.30);
    print(arpit);
}