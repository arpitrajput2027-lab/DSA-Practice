#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a Number : ";
    cin >> n;
    if (n % 5 == 0)
    {
        cout << "Divisble";
    }
    else{
        cout<<"Not Divisble";
    }
    return 0;
}