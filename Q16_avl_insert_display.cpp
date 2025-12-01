#include <bits/stdc++.h>
using namespace std;
struct Node{ int data; Node* left; Node* right; int height; Node(int v=0):data(v),left(nullptr),right(nullptr),height(1){} };
int nodeHeight(Node* n){ return n? n->height:0; }
Node* createNode(int v){ Node* p=new Node(v); return p; }
Node* rightRotate(Node* y){ Node* x=y->left; Node* T2=x->right; x->right=y; y->left=T2; y->height=1+max(nodeHeight(y->left), nodeHeight(y->right)); x->height=1+max(nodeHeight(x->left), nodeHeight(x->right)); return x; }
Node* leftRotate(Node* x){ Node* y=x->right; Node* T2=y->left; y->left=x; x->right=T2; x->height=1+max(nodeHeight(x->left), nodeHeight(x->right)); y->height=1+max(nodeHeight(y->left), nodeHeight(y->right)); return y; }
int getBalance(Node* n){ return n? nodeHeight(n->left)-nodeHeight(n->right):0; }
Node* insertAVL(Node* root,int val){ if(!root) return createNode(val); if(val<root->data) root->left=insertAVL(root->left,val); else if(val>root->data) root->right=insertAVL(root->right,val); else return root; root->height=1+max(nodeHeight(root->left), nodeHeight(root->right)); int bal=getBalance(root); if(bal>1 && val<root->left->data) return rightRotate(root); if(bal<-1 && val>root->right->data) return leftRotate(root); if(bal>1 && val>root->left->data){ root->left=leftRotate(root->left); return rightRotate(root);} if(bal<-1 && val<root->right->data){ root->right=rightRotate(root->right); return leftRotate(root);} return root; }
void inorder(Node* r){ if(!r) return; inorder(r->left); cout<<r->data<<" "; inorder(r->right); }
int main(){ Node* root=nullptr; int choice,x; while(true){ cout<<"1:Insert 2:Display(inorder) 3:Exit\n"; cin>>choice; if(choice==1){cin>>x; root=insertAVL(root,x);} else if(choice==2){ inorder(root); cout<<"\n"; } else break; } return 0; }