// Find the doublet in array whose sum is equal to the gien value x.
#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> v;
    int n;
    cout << " Enter the Size of Array : ";
    cin >> n;


    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        v.push_back(a);
    }

    int x;
    cout << " Enter the x : ";
    cin >> x;

    for (int i = 0; i < v.size() -1; i++)
    {
        for (int j = i+1; j < v.size(); j++)
        {
            if ((v[i] + v[j]) == x)
            {
                cout << "Pair :" << v[i] << "&" << v[j] <<endl<<"At Indexes :"<<i<<"&"<<j<< endl;
            }
        }
    }
}