// //Sort the Array of 0's and 1's
// #include <iostream>
// #include <vector>
// using namespace std;

// void input( int n , vector<int> &v ){   
//      for (int i = 0; i < n; i++)
//     {
//         int a;
//         cin >> a;
//         v.push_back(a);
//     }
// }

// void merge(vector<int> &v,vector<int> &v2,vector<int> &v3 ){
//     int i=0,j=0,k=0;
//     while(i<v.size() && j<v2.size()){
//         if(v[i]<v2[j]){
//             v3[k] = v[i];
//             i++;
//             //k++; --->> Redundancy
//         }
//         else      //  ( v[i]>v2[j])
//         {
//          v3[k] = v2[j];
//          j++;
//          //k++;  --->> Redundancy
//      }

//      k++;
//     }

//      if(i==v.size()){
//        while(j<v2.size()) {v3[k] = v2[j];
//         k++;
//         j++;
//        }
//      }
     
//      if(j==v2.size()){
//         while( i<v.size()){
//         v3[k] = v[i];
//         k++;
//         i++;
//         }

//      }

//     }


// void display(vector<int> &v)
// {
//     for (int i = 0; i < v.size(); i++)
//     {
//         cout << v.at(i) << " ";
//     }
//     cout << endl;
// }

// int main()
// {
//     vector<int> v;
//     int n;
//     cout << " Enter the Size of Array : ";
//     cin >> n;
//     input(n,v);
    
//     vector<int> v2;
//     int n2;
//     cout << " Enter the Size of Array : ";
//     cin >> n2;
//     input(n2,v2);
    


//     int m = v.size()+v2.size();
//     vector<int> v3(m);
//     merge( v,v2,v3);
//     display(v);
//     display(v2);
//     display(v3);
// }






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

vector<int> merge(vector<int> &v,vector<int> &v2 ){
    vector<int> v3(v.size() + v2.size());
    int i=0,j=0,k=0;
    while(i<v.size() && j<v2.size()){
        if(v[i]<v2[j]){
            v3[k] = v[i];
            i++;
            //k++; --->> Redundancy
        }
        else      //  ( v[i]>v2[j])
        {
         v3[k] = v2[j];
         j++;
         //k++;  --->> Redundancy
     }

     k++;
    }

     if(i==v.size()){
       while(j<v2.size()) {v3[k] = v2[j];
        k++;
        j++;
       }
     }
     
     if(j==v2.size()){
        while( i<v.size()){
        v3[k] = v[i];
        k++;
        i++;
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