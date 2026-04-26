// Reverse the Array 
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

    
    vector<int> a(v.size());
    for (int i = 0; i < v.size() ; i++)
    {
        a[i] = v[v.size()-1-i];
    }
    
    for (int i = 0; i < v.size(); i++)
    {
       
        cout<<a.at(i)<<" ";
    }
}