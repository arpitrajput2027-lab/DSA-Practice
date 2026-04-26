#include <iostream>
using namespace std;
int main()
{
    int first;
    cout << "Enter a  1st Number : ";
    cin >> first;

    int Second;
    cout << "Enter a  2nd Number : ";
    cin >> Second;

    int Third;
    cout << "Enter a  3rd Number : ";
    cin >> Third;

    if (first > Second)
    {
        if (first > Third)
        {
            cout << first << " is Largest.";
        }
        else
        { // a>b , c>b --> c>b>a
            cout << Third << "is Largest.";
        }
    }

    else
    { // b>a
        if (Second > Third)
        {
            cout << Second << " is Largest.";
        }
        else
        { // b>a --> c>b--> c>b>aF
            cout << Third << " is Largest.";
        }
    }
    return 0;
}