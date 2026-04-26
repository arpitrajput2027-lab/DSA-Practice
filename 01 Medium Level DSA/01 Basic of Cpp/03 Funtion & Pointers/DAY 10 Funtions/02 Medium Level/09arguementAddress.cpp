#include <iostream>
using namespace std;
void address( int x) // Here, x -->> Formal Parameter
{
    cout<<" Address of x in void funtion : "<<&x;

}

int main()
{
    int x;
    address(x); // Here , x -->> Actual Parameter
    cout<<endl;
    cout<<" Address of x in main funtion : "<<&x;

    return 0;
}
//Address of x in void funtion : 0x61fef0   
//Address of x in main funtion : 0x61ff0c  