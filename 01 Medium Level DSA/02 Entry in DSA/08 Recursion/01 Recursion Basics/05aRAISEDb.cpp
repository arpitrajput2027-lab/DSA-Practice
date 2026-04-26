#include <iostream>
using namespace std;

int power(int a, int b)
{

    
    if (b == 0)
        return 1;
    return a * power(a, b - 1);
}

int main()
{

    cout << power(2, 3);
}




// #include <iostream>
// using namespace std;

// int main()
// {

//     int a = 2;
//     int b = 5;
//     int power = 1;
//     while (b != 0)
//     {
//         power = power * a;
//         b--;
//     }
//     cout << power;
// }