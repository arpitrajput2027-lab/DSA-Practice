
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

int trappedWater( vector<int> & height){
    int n = height.size();
    int leftmax = 0, rightmax = 0, maxheight = height[0],index = 0, water =0;

    //Step 1 - Finding Maximum Height Building
    for(int i =1; i<n; i++){
        if(maxheight < height[i]){
            maxheight = height[i];
            index = i;
        }
    }

    // Step 2 - Solvvig for Left Part
    for( int i = 0;i< index ; i++){
        if(leftmax > height[i])
        water+= leftmax - height[i];
        else leftmax = height[i];
    }

     // Step 3 - Solvvig for Right Part
     for( int i = n-1; i>index ; i++){
        if(rightmax> height[i])
        water+= rightmax - height[i];
        else rightmax = height[i];
    }

    return water;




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
   
    


  
  
    display(v);
   cout<<trappedWater(v);

}