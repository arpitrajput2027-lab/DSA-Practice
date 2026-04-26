#include<iostream>
using namespace std;

class Car{
public:
    string name;
    int year;

    void display(){
        cout<<" Brand : "<<name<<endl;
        cout<<" Year : "<<year<<endl;
    }
};
int main(){
   Car* c1 = new Car;
   c1->name = "BMW";
   c1->year = 2024;
  //(*c1).year = 2024;

   c1->display();
   (*c1).display();
}