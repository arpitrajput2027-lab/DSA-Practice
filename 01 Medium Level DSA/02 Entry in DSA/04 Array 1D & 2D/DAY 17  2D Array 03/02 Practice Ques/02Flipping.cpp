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

    // Step 01 : MAking the First Column all 1's
    for( int i =0; i<row; i++){
        if(grid[i][0]==0){
            for(int j=0; j<col  ;j++){
                if(grid[i][j]==0) grid[i][j]=1;
                else grid[i][j] = 1;
            }
        }
    }

     // Step 02 : Flip the Columns where noz>noo
      for(int j=0; j<col  ;j++){
        int noz =0;
        int noo =0;
         for( int i =0; i<row; i++){
               if(grid[i][j] ==0) noz++;
               else noo++;
            }
            // flip the column
          if(noz>noo){   
            for( int i =0; i<row; i++){
                if(grid[i][j]==0) grid[i][j]=1;
                else grid[i][j] = 1;
            }
        }
    }
    // Printing the Maximum Number 
    int sum =0;
    for( int i = 0; i< row ; i++){
        int x =1;
        for( int j = col -1; j>=0;j--){
            sum+=grid[i][j]*x;
            x=x*2;
        }
     }
     cout<<endl<<endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout << grid[i][j]<<" ";
        }
        cout<<endl;
    }
      cout<<"Maximum Number can be :"<<sum;

        
    


}
