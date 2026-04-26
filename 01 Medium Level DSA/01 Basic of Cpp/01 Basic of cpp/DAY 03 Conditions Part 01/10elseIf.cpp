#include <iostream>
using namespace std;
int main()
{
   
    int n;
    cout << "Enter a Number : ";
    cin >> n;

    if(n>=91){
        cout<<"Exellent";
    }
    else if (n>=81){
        cout<<"Good";
    }
    else if ( n>=71){
        cout<<"Average";

    }
    else {
        cout <<" Fail.";
    }
    return 0;
}