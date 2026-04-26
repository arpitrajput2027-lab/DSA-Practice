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
   // Access the b Value without Using b.val
    cout<<(*a.next).val<<"  " << a.next->val<<endl;  //b.val
    // Access the c Value without Using c.val
    cout<<(*(*a.next).next).val<<"  "<<a.next->next->val;

}
