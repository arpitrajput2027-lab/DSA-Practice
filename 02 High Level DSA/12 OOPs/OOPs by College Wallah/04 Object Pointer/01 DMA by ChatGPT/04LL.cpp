
#include<iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;

  Node(int ele){
       data= ele;
       next = NULL;
  }

};

int main() {
  Node* first = new Node(5);
  Node* Second = new Node(10);
  first->next = Second;
  cout<<first->data<<endl;
  cout<<Second->data<<endl;
  cout<<first->next<<endl;
  cout<<Second->next<<endl;

}

// #include<iostream>
// using namespace std;
// class Node {
// public:
//     int data;
//     Node* next;
// };

// int main() {
//  Node  first;
//  first.data = 54;
//  Node Second;
//  Second.data = 10;
//  first.next = &Second;
//  Second.next = NULL;

//  cout<< first.data<<"  "<< first.next<<endl;
//  cout<< Second.data<<"   "<< Second.next ;

// }

// #include<iostream>
// using namespace std;

// class Node {
// public:
//     int data;
//     Node* next;
// };

// int main() {
//     // ✅ Dynamically allocate first node
//     Node* first = new Node;
//     first->data = 54;

//     // ✅ Dynamically allocate second node
//     Node* second = new Node;
//     second->data = 10;

//     // ✅ Linking the nodes
//     first->next = second;
//     second->next = NULL;

//     // ✅ Output
//     cout << first->data << "  " << first->next << endl;
//     cout << second->data << "  " << second->next << endl;

//     // ✅ Free memory (good habit)
//     delete first;
//     delete second;
// }


