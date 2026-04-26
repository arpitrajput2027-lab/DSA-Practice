#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node* next;
    Node(int ele){
        val = ele;
        next = NULL;
    }
};
int main(){
    // Dynamic Memory Allocation 
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);

    // Connect the Nodes
    a->next = b;
    b->next = c;
    
    // Traversing / Display
    Node* temp = a;
    while(temp!=NULL){
        cout<<temp->val<<" -> ";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;

    // Access b or c without b or c
    cout<<a->next->val<<endl;
    cout<<a->next->next->val<<endl;

}
