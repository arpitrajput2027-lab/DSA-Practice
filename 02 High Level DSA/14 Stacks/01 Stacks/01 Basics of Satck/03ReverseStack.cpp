// Reverse stack using Extra stacks 
#include<iostream>
#include<stack>
using namespace std;

int main() {
    stack<int> st;  
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    stack<int> temp,stemp;

    // Move st -->> temp
    while(st.size()>0){
        cout<<st.top()<<endl;
        temp.push(st.top());
        st.pop();
    }

    // Move temp -->> stemp
    while(temp.size()>0){
        stemp.push(temp.top());
        temp.pop();
    }
    // Move stemp -->> st
    while(stemp.size()>0){
        st.push(stemp.top());
        stemp.pop();
    }


    cout<<endl<<endl;

    while(st.size()>0){
        cout<<st.top()<<endl;
        temp.push(st.top());
        st.pop();
    }
    while(temp.size()>0){
        stemp.push(temp.top());
        temp.pop();
    }
   
}
