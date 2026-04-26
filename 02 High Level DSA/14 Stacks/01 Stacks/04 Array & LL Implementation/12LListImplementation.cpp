// LL Implementation of Stack
#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node* next;

    Node(int val){
        this->val = val;
        next = NULL;
    }
};
class Stack{
    public:
    Node* head;
    int size;

    Stack(){
        head = NULL;
        size = 0;
    }

    int stacktop(){ 
        if(head==NULL) {
           cout<<"Stack is Empty";
           return -1;
         }
        
        return head->val;
       
     }

     void push(int val){
        Node* temp = new Node(val);
        temp->next = head;
        head = temp;
        size++;
     }

     void pop(){
        if(head==NULL) {
           cout<<"Stack is Empty";
           return ;
         }
        head = head->next;
        size--;
     }


     void print(Node* temp){
        if(temp==NULL) return;
         print(temp->next);
        cout<<temp->val<<" ";
     }

       void display(){
            Node* temp = head;
            print(temp);
            cout<<endl; 
     }

    //  void display(){
    //     Node* temp = head;
    //     while(temp!=NULL){
    //         cout<<temp->val<<" ";
    //         temp = temp->next;
    //     }
    //   cout<<endl; 
    //  }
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
    cout<<st.stacktop()<<endl;;  // 30
    cout<<st.size;      // 3
}