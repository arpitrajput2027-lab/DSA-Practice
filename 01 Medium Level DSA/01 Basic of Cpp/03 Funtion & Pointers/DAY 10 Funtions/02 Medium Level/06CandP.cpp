#include <iostream>
using namespace std;

int fact(int n)
{
    int fact = 1;
    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }
    return fact;
}
int combination(int n, int r)
{
    int ncr = fact(n) / (fact(r) * fact(n - r));
    return ncr;
}

int permutation(int n, int r)
{
    int npr = fact(n) / fact(n - r);
    return npr;
}

int main()
{
    int n, r;

    cout << "Enter the Value of n : ";
    cin >> n;

    cout << "Enter the Value of r : ";
    cin >> r;

    int ncr = combination(n, r);
    int npr = permutation(n, r);
    cout << ncr << endl
         << npr;
}