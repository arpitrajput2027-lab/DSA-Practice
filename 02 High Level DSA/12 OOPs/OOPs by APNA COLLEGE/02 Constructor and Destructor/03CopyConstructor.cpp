#include<iostream>
using namespace std;
class Teacher{
private:
    int salary;
public:
    string name;
    string dept;
    string subject;

    Teacher(Teacher &orgObj){   // Custom Copy Constructor 
     this->name = orgObj.name;     // &orgObj  -->> t1
     this->dept = orgObj.dept;
     this->subject = orgObj.subject;
     this->salary = orgObj.salary;
    }

     Teacher(string name,string dept,string subject,int salary){  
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
    Teacher t1("Sarika","CS","OOPs",30000);    
    //Teacher t2(t1);   // Default Copy Constructor  (Without MAking Constructor)
    Teacher t2(t1);     // Custom Copy Constructor  ( Making Constructor at Line 11)
    // t1.getInfo();
    t2.getInfo();
}
