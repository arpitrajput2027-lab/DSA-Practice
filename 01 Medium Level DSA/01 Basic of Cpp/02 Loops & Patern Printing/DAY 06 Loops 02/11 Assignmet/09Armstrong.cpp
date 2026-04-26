// WAP to print out all Armstrong Numbers Between 1 and 500
// if the sum of cubes of each digit of thr number is equal to the
// number itself , then the nuber is called an Armstrong number.
// For Example , 153 = (1*1*1) + (5*5*5) + (3*3*3)
#include <iostream>
using namespace std;
int main()
{

    for (int i = 1; i <= 500; i++)
    {
        int x = 0, n = i;

        while (n > 0)
        {
            int ld = n % 10;
            x = x + ld * ld * ld;
            n = n / 10;
        }
        if (i == x){
            cout << i << endl;
        }
    }

    return 0;
}