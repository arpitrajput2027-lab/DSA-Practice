// Pass by Reference 

#include <iostream>
using namespace std;
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a;
    cout << " Enter the Number : ";
    cin >> a;

    int b;
    cout << " Enter the Number : ";
    cin >> b;

    cout << a << " " << b << endl;

    swap(&a, &b);

    cout << a << " " << b;
}
