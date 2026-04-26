#include<iostream>
using namespace std;

// Funtion OVERLOADING -->> Same Funtion Name But Diff. Work
class Area{
    public:
     int calculateArea(int r){  // calculateArea Funtion
     }
      int calculateArea(int l , int b){ // Same funtiom as calculateArea Funtion
        return l*b;
     }
};

int main(){
    Area A1 , A2;
    int r , l , b;
    cout<<"Enter the Radius of CIRCLE :     "<<endl;
    cin>>r;
    cout<<"Enter the Length and Breadth of the Rectangle : ";
    cin>>l>>b;

    int a1 = A1.calculateArea(r);
    int a2 = A2.calculateArea(l,b);
    cout<<"Area of Circle is :"<<a1<<endl;
    cout<<"Area of Rect5angle is :"<<a2<<endl;

}