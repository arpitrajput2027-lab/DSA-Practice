#include <iostream>
using namespace std;
void starTriangle(int x)
{

    for (int i = 1; i <= x; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
    cout << endl;
}

int main()
{

    int a;
    cout << "Enter a Number : ";
    cin >> a;
    starTriangle(a);

    int b;
    cout << "Enter a Number : ";
    cin >> b;
    starTriangle(b);

    int c;
    cout << "Enter a Number : ";
    cin >> c;
    starTriangle(c);

    return 0;
}
