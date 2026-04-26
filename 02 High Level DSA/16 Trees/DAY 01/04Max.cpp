#include<iostream>
#include<climits>
using namespace std;
class Node{
public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val = val;
        left = NULL;
        right = NULL; }};

    int maxVal(Node* root){
        if(root==NULL) return INT_MIN; ;
        int Lmax = maxVal(root->left);
        int Rmax = maxVal(root->right);
        return max(root->val ,max( Lmax,Rmax));
    }
int main(){
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(40);
    Node* e = new Node(5);
    Node* f = new Node(6);
    Node* g = new Node(7);
    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;
    cout<<maxVal(a);   
}