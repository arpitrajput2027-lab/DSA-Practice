//Rotate the Given array 'a' by l steps , where k is non - negative .
//( k can be greater than n as well where n is the size of array 'a')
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

void reversePart(int i, int j, vector<int> &v)
{
    while (i <= j)
    {
        int temp = v[i];
        v[i] = v[j];
        v[j] = temp;
        i++;
        j--;
    }
    
}

int main()
{
    vector<int> v;
    int size;
    cout << " Enter the Size of Array : ";
    cin >> size;
    input(size,v);

    int k;
    cout << " Enter the steps (k) : ";
    cin >> k;
    if(k > size) k = k%size;

    display(v);
    int n = v.size();
   reversePart(0,n-1-k ,v);
   reversePart(n-k,n-1,v);
   reversePart(0,n-1,v);

//    Enter the steps (k) : 3
//    1 6 2 3 *7 4 8* 
//    *7 4 8* 1 6 2 3
   
    display(v);
}