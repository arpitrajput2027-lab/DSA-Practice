//Basic Structure of Inheritance
#include<iostream>
using namespace std;

class Person{
 public:
    string name;
    int age;
    Person(string name, int age){
        this->name = name;
        this->age = age;
    }
};

class student :public Person{
 public:
    int roll_Number;
    int year;

    student(int roll_Number,int year,string name,int age) : Person(name,age){
        this->roll_Number = roll_Number;
        this->year = year;
    }
    void getinfo(){
        cout<<"Name : "<<name<<endl;
        cout<<"Age : "<<age<<endl;
        cout<<"Roll Number : "<<roll_Number<<endl;
        cout<<"Year : "<<year<<endl;
    }

};

class Teacher : public Person{
   public:
    string subject;
    int salary;
    string dept;
};

class TA : public student, public Teacher{

};
int main(){
    student arpit(2421106,2,"Arpit Rajput",19);
    arpit.getinfo();
}