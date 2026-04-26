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
    // 10 -> 20 -> 30 -> NULL
    Node a(10);
    Node b(20);
    Node c(30);

    // Filling next
    a.next = &b;
    b.next = &c;
   
    Node temp = a;
    // while(temp.next!=NULL){
    //     cout<<temp.val<<" -> ";
    //     temp = *(temp.next);  // b
    // }
     while(1){
        cout<<temp.val<<" -> ";
        if(temp.next==NULL) break;
        temp = *(temp.next);  // b
    }
    cout<<"NULL";


}
