//Merge the sortedd Array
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

vector<int> merge(vector<int> &v,vector<int> &v2 ){
    vector<int> v3(v.size() + v2.size());
    int m = v.size();
    int n = v2.size();
    
    int i=m-1,j=n-1,k=(m+n)-1;
    while(i>=0 && j>=0){
        if(v[i]>v2[j]){
            v3[k] = v[i];
            i--;
            
        }
        else      //  ( v[i]<v2[j])
        {
         v3[k] = v2[j];
         j--;
       
     }

     k--;
    }

     if(i<0){
       while(j>=0)
        {v3[k] = v2[j];
        k--;
        j--;
       }
     }
     
     if(j<0){
        while( i>=0){
        v3[k] = v[i];
        k--;
        i--;
        }

     }
     return v3;

    }


void display(vector<int> &v)
{
    for (int i = 0; i < v.size(); i++)
    {
        cout << v.at(i) << " ";
    }
    cout << endl;
}

int main()
{
    vector<int> v;
    int n;
    cout << " Enter the Size of Array : ";
    cin >> n;
    input(n,v);
    
    vector<int> v2;
    int n2;
    cout << " Enter the Size of Array : ";
    cin >> n2;
    input(n2,v2);
    


  
    vector<int> v3 = merge(v,v2);
    display(v);
    display(v2);
    display(v3);
}