// Pass Object to Funtion

#include<iostream>
using namespace std;

class student{
public:
    string name;
    int age;
    float sgpa;
};

void print( student s){
    cout<<"Name : "<<s.name<<endl<<"Age : "<<s.age<<endl<<"SGPA : "<<s.sgpa<<endl;
}

void change( student &s){  // student s -->> Pass by Value
    s.age = 69;            // student& s -->> Pass by Reference
  }

int main(){
    student bhavay;
    bhavay.name  = "Bhavay Vij";
    bhavay.age = 19;
    bhavay.sgpa = 7.9;
    print(bhavay);
    change(bhavay);
    print(bhavay);
}