#include <bits/stdc++.h>
using namespace std;
struct Node{ int data; Node* left; Node* right; };
Node* createNode(int v){ Node* n=new Node(); n->data=v; n->left=n->right=nullptr; return n; }
Node* insert(Node* root,int v){ if(!root) return createNode(v); if(v<root->data) root->left=insert(root->left,v); else if(v>root->data) root->right=insert(root->right,v); return root; }
void preorderNonRec(Node* root){ if(!root){ cout<<"Tree empty\n"; return;} stack<Node*> st; st.push(root); while(!st.empty()){ Node* t=st.top(); st.pop(); cout<<t->data<<" "; if(t->right) st.push(t->right); if(t->left) st.push(t->left);} cout<<"\n"; }
void inorderRec(Node* r){ if(!r) return; inorderRec(r->left); cout<<r->data<<" "; inorderRec(r->right); }
int main(){ Node* root=nullptr; int choice,x; while(true){ cout<<"1:Insert 2:PreorderNonRec 3:DisplayInorder 4:Exit\n"; cin>>choice; if(choice==1){cin>>x; root=insert(root,x);} else if(choice==2) preorderNonRec(root); else if(choice==3){ inorderRec(root); cout<<"\n"; } else break;} return 0; }