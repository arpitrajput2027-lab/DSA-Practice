#include <iostream>
using namespace std;
void digit(int n, int *p1, int *p2)
{
    *p2 = (n % 10);

    // while (true)
    // {
    //     n /= 10;
    //     if (n % 10 == n)
    //     {
    //         *p1 = n;
    //         break;
    //     }
    // }


    while(n>9){
        n/=10;
    } 
    *p1 = n;


}
int main()
{
    int n, fd, ld;
    cout << " Enter the Number : ";
    cin >> n;
    int *p1 = &fd;
    int *p2 = &ld;
    digit(n, p1, p2);
    cout << fd << " " << ld;
}