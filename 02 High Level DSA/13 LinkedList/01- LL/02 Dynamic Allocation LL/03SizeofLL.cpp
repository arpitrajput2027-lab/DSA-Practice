// Find Size of LinkedList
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
int display( Node* head){
    Node* temp = head;
    int count =0;
    while(temp!=NULL){
       count++;
        temp = temp->next;
    }
    return count;
}
int main(){
    // Dynamic Memory Allocation 
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);

    // Connect the Nodes
    a->next = b;
    b->next = c;
    cout<<"size of LL : " <<display(a);
}
