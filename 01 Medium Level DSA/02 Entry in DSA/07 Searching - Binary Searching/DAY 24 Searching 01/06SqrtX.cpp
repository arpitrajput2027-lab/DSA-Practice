//Sqrt(x) LeetCode 69

#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout<<"Enter the Number  :";
    cin>>n;

    int lo = 0;
    int hi = n-1;
    

  bool flag = false;
    while(lo<=hi){
         int mid = lo + ( hi - lo )/2;
       if( mid*mid == n) {
        flag = true; cout<<"Sqrt"<<mid; break;}
       else if ( mid* mid > n) hi = mid -1;
       else lo = mid +1;
    }
   if( flag == false)cout<<" Sqrt : " <<hi;
    
    return 0;

}