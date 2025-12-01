#include <bits/stdc++.h>
using namespace std;
struct Node{ int data; Node* left; Node* right; };
Node* createNode(int v){ Node* n=new Node(); n->data=v; n->left=n->right=nullptr; return n; }
Node* insert(Node* root,int v){ if(!root) return createNode(v); if(v<root->data) root->left=insert(root->left,v); else if(v>root->data) root->right=insert(root->right,v); return root; }
Node* findMin(Node* r){ while(r && r->left) r=r->left; return r; }
Node* deleteNode(Node* root,int key){ if(!root) return root; if(key<root->data) root->left=deleteNode(root->left,key); else if(key>root->data) root->right=deleteNode(root->right,key); else{ if(!root->left){ Node* t=root->right; delete root; return t; } else if(!root->right){ Node* t=root->left; delete root; return t; } Node* succ=findMin(root->right); root->data=succ->data; root->right=deleteNode(root->right,succ->data);} return root; }
void inorderNonRec(Node* root){ stack<Node*> st; Node* cur=root; while(cur || !st.empty()){ while(cur){ st.push(cur); cur=cur->left; } cur=st.top(); st.pop(); cout<<cur->data<<" "; cur=cur->right; } cout<<"\n"; }
int main(){ Node* root=nullptr; int choice,x; while(true){ cout<<"1:Insert 2:Delete 3:InorderNonRec 4:Exit\n"; cin>>choice; if(choice==1){cin>>x; root=insert(root,x);} else if(choice==2){cin>>x; root=deleteNode(root,x);} else if(choice==3) inorderNonRec(root); else break;} return 0; }