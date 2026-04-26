#include<iostream>
using namespace std;

class student{         
   private:  
   string name;       
   float cgpa;
   int roll_Number;
   int age;

   // Setter
   public:
   void setname(string n){
    name = n;
   }
    void setname(float scgpa){
        cgpa = scgpa;
      }

   // Getter
   string getname(){
    return name;
   }
   float getcgpa(){
    return cgpa;
   }

};

int main(){
    student arpit;      
    // arpit.name = "Arpit Rajput Lodhi";
    // arpit.cgpa = 8.59;

    arpit.setname(8.59);
    arpit.setname("Arpit Rajput Lodhi");
    
    cout<<endl<<"Name :"<<arpit.getname();
    cout<<endl<<"CGPA :"<<arpit.getcgpa();
}