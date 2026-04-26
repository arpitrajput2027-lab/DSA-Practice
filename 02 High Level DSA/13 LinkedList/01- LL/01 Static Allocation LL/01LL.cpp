//  Static Allocation of  LL
#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node* next;
};
int main(){
    // 10 -> 20 -> 30 -> NULL
    Node a;
    a.val = 10;
    Node b;
    b.val = 20;
    Node c;
    c.val = 30;

    // Filling next
    a.next = &b;
    b.next = &c;
    c.next = NULL;

    cout<<a.val<<"  "<<a.next<<endl;
    cout<<b.val<<"  "<<b.next<<endl;
    cout<<c.val<<"  "<<c.next<<endl;
}
