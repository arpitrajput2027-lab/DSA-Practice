// Constructor Overloading

#include<iostream>
using namespace std;
class Teacher{
private:
    int salary;
public:
    string name;
    string dept;
    string subject;

    Teacher(){     // Non - Parameterized Constructor
        cout<<"Hi,I am constructor."<<endl;
        dept = "Computer Science";  
    }
    // this Pointer
     Teacher(string name,string dept,string subject,int salary){  //  Parameterized Constructor
     this->name = name;
     this->dept = dept;
     this->subject = subject;
     this->salary = salary;
    }

    void getInfo(){
    cout<<"Teacher Name : "<<name<<endl;
    cout<<"Teacher Department : "<<dept<<endl;
    cout<<"Teacher Subject : "<<subject<<endl;
    cout<<"Teacher Salary : "<<salary<<endl;
    }
};
int main(){
    Teacher t1("Sarika","CS","OOPs",30000);     // Default Constructor Call..
    //Teacher t1;
    t1.getInfo();
}
// * Constructor Overloading --> Polymorphism (teacher name ke do funtion hai)