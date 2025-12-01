#include <bits/stdc++.h>
using namespace std;
struct Node{ int data; Node* left; Node* right; };
Node* createNode(int v){ Node* n=new Node(); n->data=v; n->left=n->right=nullptr; return n; }
Node* insert(Node* r,int v){ if(!r) return createNode(v); if(v<r->data) r->left=insert(r->left,v); else if(v>r->data) r->right=insert(r->right,v); return r; }
void postorderNonRec(Node* root){ if(!root){ cout<<"Tree empty\n"; return;} stack<Node*> s1,s2; s1.push(root); while(!s1.empty()){ Node* t=s1.top(); s1.pop(); s2.push(t); if(t->left) s1.push(t->left); if(t->right) s1.push(t->right);} while(!s2.empty()){ cout<<s2.top()->data<<" "; s2.pop(); } cout<<"\n"; }
int main(){ Node* root=nullptr; int choice,x; while(true){ cout<<"1:Insert 2:PostorderNonRec 3:Exit\n"; cin>>choice; if(choice==1){cin>>x; root=insert(root,x);} else if(choice==2) postorderNonRec(root); else break;} return 0; }