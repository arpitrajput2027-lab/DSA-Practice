// #include<iostream>
// using namespace std;
// class Node{
// public:
//     int val;
//     Node* left;
//     Node* right;

//     Node(int val){
//         this->val = val;
//         left = NULL;
//         right = NULL;
//       }
//     };
//     void displayTree(Node* root){
//         if(root==NULL) return;
//         cout<<root->val<<" ";
//         displayTree(root->left);
//         displayTree(root->right);
//     }
//         int sumTree(Node* root , int &sum){
//         if(root==NULL) return 0 ;
//          sum = root->val + sum;
//         sumTree(root->left , sum);
//         sumTree(root->right , sum);
//         return sum;
//     }

// int main(){
//     Node* a = new Node(1);
//     Node* b = new Node(2);
//     Node* c = new Node(3);
//     Node* d = new Node(4);
//     Node* e = new Node(5);
//     Node* f = new Node(6);
//     Node* g = new Node(7);
//     a->left = b;
//     a->right = c;
//     b->left = d;
//     b->right = e;
//     c->left = f;
//     c->right = g;
//     displayTree(a);
//     cout<<endl;
//     int sum = 0;
//     cout<<"Sum : "<< sumTree(a ,sum);
// }

#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node* left;
    Node* right;

    Node(int val){
        this->val = val;
        left = NULL;
        right = NULL;
      }
    };
    void displayTree(Node* root){
        if(root==NULL) return;
        cout<<root->val<<" ";
        displayTree(root->left);
        displayTree(root->right);
    }

    int sumTree(Node* root){
        if(root==NULL) return 0 ;
         return root->val + sumTree(root->left) + sumTree(root->right);
    }

int main(){
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);
    Node* e = new Node(5);
    Node* f = new Node(6);
    Node* g = new Node(7);
    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;
    displayTree(a);
    cout<<endl;
    cout<<"Sum : "<< sumTree(a);
}