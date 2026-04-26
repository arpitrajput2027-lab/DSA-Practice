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

void change( student* s){  // student s -->> Pass by Value
    // (*s).sgpa = 10;         // student& s -->> Pass by Reference
                           // student* s -->> Pass by Reference
     s->sgpa = 10; // s ke ander jo address hai us par jakar , update karo

  }

int main(){
    student arpit("Arpit Rajput",16,8.30);
    student* ptr = &arpit;

    cout<<ptr->sgpa<<endl ;
    change(&arpit);
    cout<<ptr->sgpa <<endl<<endl;


    cout<<"Name : "<<ptr->name<<endl;   // Access by pointer  -->> arpit.name

    ptr->name = " Arpit Verma";   // Update by Pointer -->>  arpit.name = " Arpit Verma"
    cout<<"Name : "<<ptr->name<<endl;


    // a->b  is same as (*a).b   --->> a must be Pointer
}