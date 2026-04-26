#include<iostream>
using namespace std;
void BinarytoDeci(string &str){
    int n = str.size();
    int result =0;
    for(int i =n-1;i>0;i--)
    {
        char ch =str[i];
        int num = ch -'0';
        result = result + num*(1<<(n-i-1));
    }
 cout<<result<<endl;
}

void DecitoBinary(int num){
     string result = "";
    
    while(num>0)
     {
        if(num%2==0) result = "0" +result;
        else result = "1" +result;
        num = num>>1; // num/2;
    }
    cout<<result;
}
int main(){
string str = "00101";
BinarytoDeci(str);
int num = 15;
DecitoBinary(num);
return 0;
}