// Push at any Index
#include<iostream>
#include<stack>
using namespace std;

void print(stack<int>& st){
  stack<int> temp;
    while(st.size()>0){
        cout<<st.top()<<endl;
        temp.push(st.top());
        st.pop();
    }
    while(temp.size()>0){
        st.push(temp.top());
        temp.pop();
    }
    cout<<endl;
}

void pushAtidx(stack<int>& st,int val,int idx){
    stack<int> temp;

   while(st.size()>idx){
        temp.push(st.top());
        st.pop();
    }
    st.push(val);
    while(temp.size()>0){
        st.push(temp.top());
        temp.pop();
    }
}
int main() {
    stack<int> st;  
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    
    print(st);
    pushAtidx(st,69,3);
    print(st);
}
