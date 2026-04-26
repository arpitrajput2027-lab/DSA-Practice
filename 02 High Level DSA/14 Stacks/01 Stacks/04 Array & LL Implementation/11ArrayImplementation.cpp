// Array Implementation of Stack
#include<iostream>
using namespace std;
class Stack{
    public :
    int arr[5];
    int top;
    Stack(){
        top =-1;
    }

    void push(int val){
        if(top == sizeof(arr)/sizeof(arr[0])) {
            cout<<"Stack Overflowed\n ";
             return;
            }
        top++;
        arr[top] = val;
    } 

    void pop(){
        if(top ==-1) {cout<<"Stack Underflowed\n "; return;}
        top--;
    }
    void display(){
        cout<<endl;
        if(top ==-1){ cout<<"Stack Underflowed\n "; return;}
        for(int i=0; i<=top;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    int stacktop(){
        cout<<endl;
         if(top ==-1){ cout<<"Stack Underflowed : "; return 420;}
        return arr[top];
    }
    int size(){
          cout<<endl;
         if(top ==-1){ cout<<"Stack Underflowed : "; return 420;}
        return top+1;
    }
};

int main() {
    Stack st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);

    st.display();  // 10 20 30 40 50
    st.pop();
    st.pop();
    st.display();  // 10 20 30
    cout<<st.stacktop();  // 30
    cout<<st.size();      // 3
}