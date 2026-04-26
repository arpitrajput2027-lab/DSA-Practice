#include <iostream>
using namespace std;
int pow(int x, int n)
{   if (n == 1) return x;
    if (n == 0) return 1;
    int ans = pow(x, n / 2);
    if (n % 2 == 0) return ans * ans;
    else
    {   // TC -->> O(log n)
        // return pow(x,n/2)*pow(x,n/2);   // TC -->> O(n)
        return ans * ans * x;
    }
}
int main()
{
    cout << pow(2, 4);
}