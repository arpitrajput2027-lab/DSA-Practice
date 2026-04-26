// Basic Structure for Class & Object
#include<iostream>
using namespace std;

class student{          // Class
    public:   // Access Modifier -->> public,private & protected
   
   string name;        // Data Members
   float percent;
   int roll_Number;
   int age; 

   void showData(){    // Member Funtion
    cout<<name<<" got "<<percent<<" whose roll Number is :"<<roll_Number;
   }
};

int main(){
    student arpit;      // Object
    arpit.name = "Arpit Rajput Lodhi";
    arpit.percent = 8.59;
    arpit.roll_Number = 2421106;
    arpit.age = 19;

    student bhavi;
    bhavi.age = 20;
    bhavi.name = "Bhavneesh ";
    bhavi.percent = 9.01;
    bhavi.roll_Number = 2421127;

    cout<<arpit.roll_Number<<endl;
    cout<<arpit.age<<endl;
    cout<<arpit.percent<<endl;
    cout<<arpit.name<<endl;

    bhavi.showData();

}