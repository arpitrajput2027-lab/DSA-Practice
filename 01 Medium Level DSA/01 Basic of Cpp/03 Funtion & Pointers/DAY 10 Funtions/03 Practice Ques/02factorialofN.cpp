#include <iostream>
using namespace std;
// int fact(int n)
// {
//     int fact = 1;
//     for (int i = 1; i <= n; i++)
//     {
//         fact *= i;
//     }
//     return fact;
// }

int main()
{
    int n;
    cout << " Enter the Number : ";
    cin >> n;
    
    // for (int i = 1; i <= n; i++)
    // {
    //     cout << fact(i) << endl;
    // }

// int fact =1;
//        for (int i = 1; i <= n; i++)
//     {
//         fact*=i;
//         cout<<fact<<endl;
        
//     }

   
    for (int i = 1; i <= n; i++)
    {
        int fact =1;
        for (int j= 1; j<= i;j++)
    {
        fact *=j;
        
    }
    cout << fact<< endl;
        
    }


}