// Display this GP- 1,2,4,8,16,32,64,128.. upto n terms...

#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << " Enter a Number : ";
    cin >> n;

    // M-I --> Mathematical
    // a^nth = a*r^n-1   a = first term   r = ratio  (2 in given Ques.)

    // for(int i=1; i<=  a*r^n-1 ; i+=2 ){

    //     cout<<i<<endl;
    // }

    // M- II  Separate Variable
    // 1,2,4,8,16,32,64,128...
    // 2,6,18.....

    int a = 1;   // a= 2;
    for (int i = 1; i <= n; i++)
    {                             // n times for loop will execute
        cout << a << endl;
        a *= 2;      // a *= 3;
    }

    return 0;
}