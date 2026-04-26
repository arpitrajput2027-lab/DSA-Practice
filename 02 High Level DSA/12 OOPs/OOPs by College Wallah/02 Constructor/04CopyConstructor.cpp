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

void print( student s){
    cout<<"Name : "<<s.name<<endl<<"Age : "<<s.age<<endl<<"SGPA : "<<s.sgpa<<endl;
}

int main(){
    student bhavay("Bhavay Vij",19,7.9);
    print(bhavay);

    student arpit("Arpit Rajput",16,8.30);
    print(arpit);

    student arpit05 = arpit;
    arpit05.name = "Arpit Shrivastava";  // Deep Copy ( Change Karne Pr Copy Vale mei Change ho jata Hai)
    print(arpit05);

    student arpit06 (arpit);   // Copy Constructor
    arpit06.name = "Arpit Verma";  // Deep Copy
    print(arpit06);

}