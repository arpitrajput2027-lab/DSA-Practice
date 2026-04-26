// Tell if Entered Number is divisble by 3 or 5 and not divisble by 15.

#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << " Enter a Number : ";
    cin >> n;

    // using multiple Conditions

    // if((n%3==0 || n%5==0) && n%15!=0 ){
    //     cout<<"Entered Number is divisble by 3 or 5 and not divisble by 15.";
    // }
    // else {
    //     cout<<" Condition NOT satisfied.";
    // }

    // Using If else Statement

    if (n % 3 == 0 || n % 5 == 0)
    {
        if (n % 15 != 0)
        {
            cout << "Entered Number is divisble by 3 or 5 and not divisble by 15.";
        }
        else
        {
            cout << " Condition NOT Satisfied.";
        }
    }
    else
    {
        cout << " Condition NOT satisfied.";
    }
    return 0;
}