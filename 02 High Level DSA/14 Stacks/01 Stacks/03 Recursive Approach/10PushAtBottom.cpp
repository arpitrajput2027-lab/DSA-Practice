// Push at Bottom Recursively
#include<iostream>
#include<stack>
using namespace std;

void pushAtBottom(stack<int>& st,int val){
    if(st.size()==0)
     { 
        st.push(val);
        return;
    }
    int x = st.top();
    st.pop();
    pushAtBottom(st,70);
    st.push(x);
}

void print(stack<int>& st){
    if(st.size()==0) return;
    int x = st.top();
    cout<<x<<endl;
    st.pop();
    print(st);
    st.push(x);
}
int main() {
    stack<int> st;  
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    
    pushAtBottom(st,70);
    print(st);
    
}
