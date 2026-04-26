// Given an Array of marks of srudent , if the marks of any studnt is less than 35 print its roll number .

#include <iostream>
using namespace std;
int main()
{

    int n;
    cout << " Enter the NUmber of Students : ";
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cout << " Enter the marks  : ";
        cin >> arr[i];
    }
    cout << " List of Roll Number Whose Marks  are Less than 35\n ";

    for (int i = 0; i < n; i++)
    {

        if (arr[i] < 35)
            cout << "Roll number : " << i + 1 << " " << arr[i] << endl;
    }
}

// Enter the marks  : 90
// Enter the marks  : 30
// Enter the marks  : 32
// Enter the marks  : 85
// List of Roll Number Whose Marks  are Less than 35
// Roll number : 2 30
// Roll number : 3 32