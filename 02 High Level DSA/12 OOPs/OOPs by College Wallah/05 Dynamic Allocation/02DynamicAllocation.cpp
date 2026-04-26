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
    student bhavay("Bhavay Vij",19,7.9);
    student* ptr = new student("Arpit Rajput",16,8.30);

    int x1 = 6;
    int *p = new int(16);
   
    cout<<ptr->name;  // it is same as -->> cout<<(*ptr).name;
}