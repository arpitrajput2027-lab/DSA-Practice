// Basic Operation on Stack..
#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> st;
    cout<<st.size()<<endl;  // 0
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    cout<<st.size()<<endl;  // 4
    cout<<st.top()<<endl;   // 40
    st.pop();
    cout<<st.size()<<endl;  // 3
    cout<<st.top()<<endl;   // 30
}