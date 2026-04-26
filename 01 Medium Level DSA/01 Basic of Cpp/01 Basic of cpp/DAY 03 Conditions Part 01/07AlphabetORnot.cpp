#include <iostream>
using namespace std;

int main()
{
    char ch;
    cout << "Enter the Character : ";
    cin >> ch;

    // a to z --> 97 to 122
    // A to z -->  65 to 90
    int ascii = (int)ch;

    if ((ascii >= 97 && ascii <= 122) || (ascii >= 65 && ascii <= 90))
    {
        cout << "The Character is Alphabet.";
    }
    else
    {
        cout << " The Character is not a  Alphabet.";
    }
    return 0;
}