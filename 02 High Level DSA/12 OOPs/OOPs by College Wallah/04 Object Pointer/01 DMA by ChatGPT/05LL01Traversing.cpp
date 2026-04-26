#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
};

int main() {
    // 🔧 Create 3 nodes dynamically
    Node* first = new Node;
    Node* second = new Node;
    Node* third = new Node;

    // 🧠 Assign data
    first->data = 10;
    second->data = 20;
    third->data = 30;

    // 🔗 Link the nodes
    first->next = second;
    second->next = third;
    third->next = NULL;

    // 🔄 Traverse the list
    Node* temp = first;  // temp pointer for traversal
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next; // move to next node
    }
    cout << "NULL" << endl;

    // ✅ Free the memory
    delete first;
    delete second;
    delete third;
}

