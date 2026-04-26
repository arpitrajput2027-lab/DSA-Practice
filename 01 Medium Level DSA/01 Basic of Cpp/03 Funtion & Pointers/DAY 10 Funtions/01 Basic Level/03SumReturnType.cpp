#include<iostream>
using namespace std;

// returntypr_DataType Funtion_Name( arguement)
// {
    // Code
    //return int/char/float;
// }

int sum( int x, int y){
    return x+y;
}

int main(){
    int a,b;
    cin>>a;
    cin>>b;
    cout<<sum(a,b);     // sum(a,b) ---->> int -->100%
    return 0;

}
