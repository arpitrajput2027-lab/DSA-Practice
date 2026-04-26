//Sort the Array of 0's and 1's
#include <iostream>
#include <vector>
using namespace std;

void input( int n , vector<int> &v ){   
     for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        v.push_back(a);
    }
}

void display(vector<int> &v)
{
    for (int i = 0; i < v.size(); i++)
    {
        cout << v.at(i) << " ";
    }
    cout << endl;
}
void sort01( vector<int>& v){
    int n = v.size();
    int i =0, j = n-1;
    while( i<j){
        if(v[i] == 0) i++;
        if(v[j] ==1) j--;
        if(i>j) break;
        if(v[i] ==1 && v[j] == 0) {
            int temp = v[i]; 
            v[i] = v[j];
            v[j] = temp;
            i++;
            j--;
        }
     
     }
}


int main()
{
    vector<int> v;
    int n;
    cout << " Enter the Size of Array : ";
    cin >> n;
    input(n,v);

    display(v);
    sort01(v);
    display(v);
}