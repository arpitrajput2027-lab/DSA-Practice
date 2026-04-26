#include <iostream>
using namespace std;
int main()
{
    int first;
    cout << "Enter a  1st Number : ";
    cin >> first;

    int Second;
    cout << "Enter a  2nd Number : ";
    cin >> Second;

    int Third;
    cout << "Enter a  3rd Number : ";
    cin >> Third;
    
    if(first>Second && first >Third)
    {
        cout<< first<< " Number is the Greatest.";

    }

    if(Second>first && Second >Third)
    {
        cout<< Second << " Number is the Greatest.";

    }

    else{
        cout<<Third<<" Number is the Greatest.";
    }
    return 0;
}