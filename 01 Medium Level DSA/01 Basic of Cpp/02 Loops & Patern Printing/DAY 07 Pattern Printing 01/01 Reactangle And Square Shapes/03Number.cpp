#include<iostream>
using namespace std;

int main(){
    int r,c;
    cout<<"Enter the Row and Column : ";
    cin>> r;
    cin>>c;

    for(int i = 1; i<=r ; i++){
        for(int j = 1; j<=c ; j++){
            cout<<" " <<j<<" " ;
        }
        cout<<endl;
    }
    return 0;
}