#include<iostream>
#include<stack>
using namespace std;

int main() {
    stack<int> st;  // 📦 Main stack

    // 🏗 Push elements into the stack
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    // 📋 Current stack (Top → Bottom): 50, 40, 30, 20, 10

    // ⚠️ Problem:

     // while(st.size()>0){
    //     cout<<st.top()<<endl;
    //     st.pop();
    // }

    // If we directly print by popping, the stack will be empty ❌
    // 💡 Solution: Use an extra stack to store temporarily

    stack<int> temp;  // 📦 Temporary stack

    // 🔄 STEP 1: Reverse Printing + Move elements (st → temp)
    while(st.size() > 0) {
        cout << st.top() << endl;  // 👀 Print top element (Reverse Order)
        temp.push(st.top());       // 📦 Save element into temp
        st.pop();                  // 🗑 Remove from main stack
    }
    // 📉 After this loop:
    // st = empty 🫥
    // temp = Top → 10, 20, 30, 40, 50

    cout << endl; // ✨ Just to separate the two outputs

    // 🔄 STEP 2: Normal Printing + Restore elements (temp → st)
    while(temp.size() > 0) {
        cout << temp.top() << endl; // 👀 Print top element (Normal Order)
        st.push(temp.top());        // 📦 Put back into main stack
        temp.pop();                 // 🗑 Remove from temp stack
    }
    // ✅ After this loop:
    // st = Original order restored (Top → 50, 40, 30, 20, 10)
    // temp = empty 🫥
}
