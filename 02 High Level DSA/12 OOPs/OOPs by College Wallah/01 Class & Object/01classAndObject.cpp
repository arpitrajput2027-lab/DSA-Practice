#include<iostream>
using namespace std;
class student{
public:
    string name;
    int age;
    float sgpa;
};
int main(){
    
    student bhavay;
    bhavay.name  = "Bhavay Vij";
    bhavay.age = 19;
    bhavay.sgpa = 7.9;

    cout<<"Name : "<<bhavay.name<<endl<<"Age : "<<bhavay.age<<endl<<"SGPA : "<<bhavay.sgpa;
}