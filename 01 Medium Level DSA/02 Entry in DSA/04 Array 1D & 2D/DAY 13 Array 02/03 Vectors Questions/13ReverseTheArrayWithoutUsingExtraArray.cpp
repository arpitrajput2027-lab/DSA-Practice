// Reverse the Array Without using  extra Array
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

    for (int i = 0; i < v.size(); i++)
    {
       
        cout<<v.at(i)<<" ";
    } cout<<endl;
   
//     for (int i = 0, j = v.size() -1 ; i <= j ; i++, j--)
//     {
// int temp = v[i];
// v[i] = v [j];
// v[j] = temp;
       
//     }
    

int i = 0;
int j = v.size() -1;
while( i <=j){
    int temp = v[i];
     v[i] = v [j];
     v[j] = temp;
     i++;
     j--;

}

    for (int i = 0; i < v.size(); i++)
    {
       
        cout<<v.at(i)<<" ";
    }
}