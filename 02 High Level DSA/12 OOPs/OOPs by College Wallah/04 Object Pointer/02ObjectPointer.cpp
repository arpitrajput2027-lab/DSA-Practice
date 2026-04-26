#include<iostream>
using namespace std;
class student{
public:
    string name;
    int age;
    float sgpa;

    student(string name,int age,float sgpa){
            this->name = name;  
            this->age = age;
            this->sgpa = sgpa;
    }
};

int main(){
    student arpit("Arpit Rajput",16,8.30);
    student* ptr = &arpit;

    cout<<"Name : "<<(*ptr).name<<endl;   // Access by pointer  -->> arpit.name

    (*ptr).name = " Arpit Verma";   // Update by Pointer -->>  arpit.name = " Arpit Verma"
    cout<<"Name : "<<(*ptr).name<<endl;
}