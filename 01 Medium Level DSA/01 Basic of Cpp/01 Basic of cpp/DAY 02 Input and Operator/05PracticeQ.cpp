#include<iostream>
using namespace std;
int main(){
   int p =5,q= 10;
   p+=q-=p;
   cout<<p<<" "<<q<<endl;
    return 0;
}
// p = p+ q = q - p

// right to left
// q = 5
// p =10