#include<iostream>
using namespace std;

class Teacher{
private:
    int salary;
public:
    string name;
    string dept;
    string subject;

    Teacher(){      // Same as funtion but without any return type
        cout<<"Hi,I am from inside the constructor."<<endl;
        dept = "Computer Science";   // Initialization
    }

    void setsalary(int sal){
        salary = sal;
    }
    int getsalary(){
        return salary;
    }
};
int main(){
    Teacher t1;     // Default Constructor Call..
    Teacher t2;
    t1.name = "komal";
    t1.subject = "Digital Electronics";

    t1.setsalary(25000);

    cout<<"Teacher Name : "<<t1.name<<endl;
    cout<<"Teacher Department : "<<t1.dept<<endl;

    cout<<"Salary : "<<t1.getsalary();
}
