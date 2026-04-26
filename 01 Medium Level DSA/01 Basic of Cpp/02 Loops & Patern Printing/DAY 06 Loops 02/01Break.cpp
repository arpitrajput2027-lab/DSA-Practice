// WAP to check  a Number is prime or not(Composite)..
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << " Enter a Number : ";
    cin >> n;
    bool flag = true;   // true means Prime
    for (int i = 2; i <= n - 1; i++)   // In the case of 2 the loop doesn't execute  true --> Prime
    {
        if (n % i == 0)
        {

            flag = false;   // flase means composite
            break;
        }
    }

        if (n == 1)
            cout << n << " One is neither Prime or Composite.";

        else if (flag == false)
            cout << n << " is Composite";

        else
            cout << n << " is Prime.";
    
    return 0;
}