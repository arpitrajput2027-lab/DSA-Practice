//Write an efficient algorithm that searches for a value target in an m X n integer matrix which has following properties
//*Integer in each row are sorted in ascending from left to right
//*Integer in each column are sorted in asending from top to bottom(LT: 240)
// Score After flipping matrix.(LC : 861)
#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int row;
    cout << "Enter the Number of Rows :";
    cin >> row;
    int col;
    cout << "Enter the Number of Column :";
    cin >> col;

    vector<vector<int>> grid(row, vector<int>(col));

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cin >> grid[i][j];
        }
    }
    int target;
    cout<<"Enter the Targetted Element : ";
    cin>>target;

   int i =0;
   int j = col -1;
   bool flag = false;
   while(i<row && j>=0){
    if(grid[i][j]==target) {flag = true; cout<<true;}
    else if(grid[i][j]>target) j--;
    else i++; 
   }
   if(flag==false) cout<<false;
    


}
