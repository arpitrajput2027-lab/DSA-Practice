// tell if entered number is divisble by 3 and 5 and not.
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a Number : ";
    cin >> n;


    // if (n % 5 == 0 && n%3==0)
    // {
    //     cout << "Entred Number is Divisble by 3 and 5.";
    // }
    // else{
    //     cout<<"Entred Number is not  Divisble by 3 and 5.";
    // }


    // tell if entered number is divisble by 3 and 5 or not.
    if (n % 5 == 0 || n%3==0)
    {
        cout << "Entred Number is Divisble by 3 or 5.";
    }
    else{
        cout<<"Entred Number is not  Divisble by 3 or 5.";
    }
    return 0;
}