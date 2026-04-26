//Sort the Array of 0's ,1's and 2's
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
void sort012( vector<int>& v){
    int low = 0;
    int med = 0;
    int high = v.size () -1;
   
 while( med<=high){
    if( v[med]==2){
        int temp = v[med];
        v[med] = v[high];
        v[high] = temp;
        high--;
 }
 else if( v[med]==0){
    int temp = v[med];
    v[med] = v[low];
    v[low] = temp;
    med++;
    low++;
}
else med++;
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
    sort012(v);
    display(v);
}