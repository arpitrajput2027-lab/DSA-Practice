#include<iostream>
using namespace std;

// 📦 Node class → represents one element in the Linked List
class Node {
public:
    int val;        // 🔢 Data stored in the node
    Node* next;     // ➡️ Pointer to the next node

    // 🛠 Constructor to initialize a node with given value
    Node(int ele) {
        val = ele;
        next = NULL;
    }
};

// 📜 Linkedlist class → manages head, tail & all operations
class Linkedlist {
    Node* head;  // 🏁 Points to first node
    Node* tail;  // 🏁 Points to last node
public:
    // 🌱 Start with an empty list
    Linkedlist() {
        head = NULL;
        tail = NULL;
    }

    // 🆕 Insert a node at the beginning
    void insertAtHead(int data) {
        Node* temp = new Node(data); // 📌 Create new node
        if (head == NULL) {          // 🪹 If list empty
            head = tail = temp;
        }
        else {
            temp->next = head;       // 🔗 Link new node to old head
            head = temp;             // ⬆️ Head moves to new node
        }
    }

    // 🆕 Insert a node at the end
    void insertAtTail(int data) {
        Node* temp = new Node(data);
        if (head == NULL) {          // 🪹 Empty list
            head = tail = temp;
        }
        else {
            tail->next = temp;       // 🔗 Old tail links to new node
            tail = temp;             // 🏁 Tail moves to new node
        }
    }

    // 🆕 Insert at a specific position (0-based index)
    void insertAtMiddle(int pos, int data) {
        Node* newNode = new Node(data);
        Node* temp = head;

        if (pos == 0) {              // 🎯 If position is head
            insertAtHead(data);
        }
        else {
            // 🚶 Move to (pos-1)th node
            for (int i = 1; i <= pos - 1; i++) {
                temp = temp->next;
            }
            // 🔗 Link: newNode -> nextNode
            newNode->next = temp->next;
            temp->next = newNode;
        }
    }

    // ❌ Delete node from beginning
    void deleteAthead() {
        if (head == NULL) {
            cout << "List is Empty.";
        }
        else {
            head = head->next;       // ⬆️ Head moves to next node
        }
    }

    // ❌ Delete node from end
    void deleteAtTail() {
        if (head == NULL) {
            cout << "List is Empty.";
        }
        else {
            Node* temp = head;
            // 🚶 Stop at node before tail
            while (temp->next != tail) {
                temp = temp->next;
            }
            temp->next = NULL;       // 🔗 Break link to old tail
            tail = temp;             // 🏁 New tail
        }
    }

    // ❌ Delete a node from middle
    void deleteAtMiddle(int pos) {
        if (head == NULL) {
            cout << "List is Empty.";
        }
        else {
            Node* temp = head;
            // 🚶 Move to (pos-1)th node
            for (int i = 1; i <= pos - 1; i++) {
                temp = temp->next;
            }
            // 🔗 Skip the node at 'pos'
            temp->next = temp->next->next;
        }
    }

    // 🔍 Get value at a specific position
    void getvalue(int pos) {
        if (pos < 0) {
            cout << " INVALID INDEX.";
        }
        else {
            Node* temp = head;
            // 🚶 Move 'pos' times
            for (int i = 1; i <= pos; i++) {
                temp = temp->next;
            }
            cout << temp->val << endl;
        }
    }

    // 👀 Display all elements in the list
    void display() {
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->val << "  ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    Linkedlist ll;

    // ➕ Insertion operations
    ll.display();                 // 🪹 Empty
    ll.insertAtHead(10);          // 10
    ll.display();
    ll.insertAtHead(20);          // 20 10
    ll.insertAtHead(30);          // 30 20 10
    ll.display();
    ll.insertAtTail(20);          // 30 20 10 20
    ll.insertAtTail(30);          // 30 20 10 20 30
    ll.display();
    ll.insertAtMiddle(2, 40);     // 30 20 40 10 20 30
    ll.display();

    // ➖ Deletion operations
    ll.deleteAthead();            // 20 40 10 20 30
    ll.display();
    ll.deleteAthead();            // 40 10 20 30
    ll.display();
    ll.deleteAtTail();            // 40 10 20
    ll.display();
    ll.insertAtTail(20);          // 40 10 20 20
    ll.insertAtTail(30);          // 40 10 20 20 30
    ll.display();
    ll.deleteAtMiddle(3);         // 40 10 20 30
    ll.display();

    // 🔍 Get values by position
    ll.getvalue(0);  // First node value
    ll.getvalue(2);  // Third node value
    ll.getvalue(3);  // Fourth node value
    ll.getvalue(-1); // Invalid index
}
