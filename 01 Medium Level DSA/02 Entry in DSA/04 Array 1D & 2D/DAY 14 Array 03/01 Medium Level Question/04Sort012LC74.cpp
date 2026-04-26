//Reverse the part of array
#include <iostream>
#include <vector>
 #include<algorithm>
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
    int noz = 0;
    int noo = 0;
    int no2 = 0;
    for( int i = 0 ; i < n ; i++){
        if( v[i] == 0) noz++;
        else if (v[i] == 1) noo++;
        else  no2++;
    
    }
    //Filling of 0 ,1 & 2
    for( int i = 0 ; i < n ; i++){
        if( i <noz) v[i] = 0;
        else if ((i>=noz)&&(i<noo+noz)) v[i] = 1;
        else v[i] =2;
    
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