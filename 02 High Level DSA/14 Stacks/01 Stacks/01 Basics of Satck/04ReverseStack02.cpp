// Reverse stack using extra Array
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

int main() {
    stack<int> st;  
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    
    print(st);

   int n = st.size();
   int arr[n];

    int i =0; 
    while(st.size()>0){
       arr[i] = st.top();
        st.pop();
        i++;
    }

   for(int j=0;j<n;j++){
       st.push(arr[j]);
     }

    print(st);

  
}
