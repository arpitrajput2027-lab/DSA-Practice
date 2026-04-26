#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a Number : ";
    cin >> n;
   
    // condition ? true : false
    (n%2==0)?cout<<"Even" : cout<<"Odd";
    return 0;
}