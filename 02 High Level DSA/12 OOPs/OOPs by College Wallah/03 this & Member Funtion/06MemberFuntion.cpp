// Member Funtion
#include<iostream>
using namespace std;

class student{
public:
    string name;
    int age;
    float sgpa;

    student(string name,int age,float sgpa)
    {
            this->name = name;  
            this->age = age;
            this->sgpa = sgpa;
    }

    void print()   // Member Funtion
    {
         cout<<"Name : "<<name<<endl<<"Age : "<<age<<endl<<"SGPA : "<<sgpa<<endl;
    }
};
// void print( student s){
//     cout<<"Name : "<<s.name<<endl<<"Age : "<<s.age<<endl<<"SGPA : "<<s.sgpa<<endl;
// }
int main(){
    student arpit("Arpit Rajput",16,8.30);
    arpit.print();
}