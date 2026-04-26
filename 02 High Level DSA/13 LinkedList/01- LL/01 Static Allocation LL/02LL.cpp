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
    // Initilizing Using Constructor
    Node a(10);
    Node b(20);
    Node c(30);

    // Filling next
    a.next = &b;
    b.next = &c;
    //c.next = NULL;

    cout<<a.val<<"  "<<a.next<<endl;
    cout<<b.val<<"  "<<b.next<<endl;
    cout<<c.val<<"  "<<c.next<<endl;
}
