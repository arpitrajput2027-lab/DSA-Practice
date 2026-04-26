#include<iostream>
using namespace std;
int mini(int x, int y){
    int a;
    if(x<y) a=x;
    else a = y;
    return a;
}



int main(){
    int a,b;
    cin>>a;
    cin>>b;
    cout<<mini(a,b); 
    // cout<<min(a,b);    ---->>> In Buit Funtion  
    // cout<<max(a,b);    ---->>> In Buit Funtion  

}
