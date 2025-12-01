#include <bits/stdc++.h>
using namespace std;
struct Node{ int data; Node *left,*right; };
Node* createNode(int v){ Node* n=new Node(); n->data=v; n->left=n->right=nullptr; return n; }
Node* insert(Node* root,int v){ if(!root) return createNode(v); if(v<root->data) root->left=insert(root->left,v); else if(v>root->data) root->right=insert(root->right,v); return root; }
void inorderNonRec(Node* root){ stack<Node*> st; Node* cur=root; while(cur || !st.empty()){ while(cur){ st.push(cur); cur=cur->left;} cur=st.top(); st.pop(); cout<<cur->data<<" "; cur=cur->right; } cout<<"\n"; }
int main(){ Node* root=nullptr; int choice,x; while(true){ cout<<"1:Insert 2:InorderNonRec 3:Exit\n"; cin>>choice; if(choice==1){cin>>x; root=insert(root,x);} else if(choice==2) inorderNonRec(root); else break;} return 0;}