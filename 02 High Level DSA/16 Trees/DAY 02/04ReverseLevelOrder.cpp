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
        right = NULL;} };

    void nthELEMENT(Node* root,int count , int Level){
        if(root==NULL) return;
        if(count==Level) {cout<<root->val<<" ";
        return;}
        nthELEMENT(root->right,count+1, Level);
        nthELEMENT(root->left ,count+1 , Level);
       
    }

    int levelOrder(Node* root){
        if(root == NULL) return 0;
        int Llevel = levelOrder(root->left);
        int Rlevel = levelOrder(root->right);
        return 1 + max(Llevel,Rlevel);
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
    int count =1;
    int level =3;
    cout<<levelOrder(a)<<endl;

    for(int i=1;i<=levelOrder(a);i++){
        nthELEMENT(a,count ,i);
        cout<<endl;
    }

}