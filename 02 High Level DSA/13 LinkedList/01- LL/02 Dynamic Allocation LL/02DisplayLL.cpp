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
// void display( Node* head){
//     Node* temp = head;
//     while(temp!=NULL){
//         cout<<temp->val<<" -> ";
//         temp = temp->next;
//     }
//     cout<<"NULL";
// }

void display( Node* head){  // Why a is not affecting while a is pointer -->> Because of Pass by Value
    while(head!=NULL){
        cout<<head->val<<" -> ";
        head = head->next;
    }
    cout<<"NULL";
}

void displayrec(Node* head){    // Display Recursively
    if(head==NULL) return;
    cout<<head->val<<" ";
    displayrec(head->next);
}

void displayrecReverse(Node* head){    // Display Recursively
    if(head==NULL) return;
     displayrecReverse(head->next);
    cout<<head->val<<" ";
   
}

int main(){
    // Dynamic Memory Allocation 
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);

    // Connect the Nodes
    a->next = b;
    b->next = c;
    display(a);
    cout<<endl;  // Display Recursively
    displayrec(a);
    cout<<endl;  // Display reverse element Recursively
    displayrecReverse(a);
}
