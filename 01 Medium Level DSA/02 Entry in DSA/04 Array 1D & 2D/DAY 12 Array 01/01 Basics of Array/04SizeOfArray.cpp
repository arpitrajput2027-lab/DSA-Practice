//  Size and Sizeof Operator ( How can we use it to find thhe Lenght of Array)..
#include <iostream>
using namespace std;
int main()
{

    int arr[] = {1, 2, 3, 4, 5, 6};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << size;
}
