#include <bits/stdc++.h>
using namespace std;
struct Node{ int data; Node*left; Node*right; };
Node* createNode(int v){ Node* n=new Node(); n->data=v; n->left=n->right=nullptr; return n; }
Node* insert(Node* r,int v){ if(!r) return createNode(v); if(v<r->data) r->left=insert(r->left,v); else if(v>r->data) r->right=insert(r->right,v); return r; }
Node* findMin(Node* r){ while(r && r->left) r=r->left; return r; }
Node* deleteNode(Node* root,int key){ if(!root) return root; if(key<root->data) root->left=deleteNode(root->left,key); else if(key>root->data) root->right=deleteNode(root->right,key); else{ if(!root->left){ Node* t=root->right; delete root; return t; } else if(!root->right){ Node* t=root->left; delete root; return t; } Node* succ=findMin(root->right); root->data=succ->data; root->right=deleteNode(root->right,succ->data);} return root; }
void postorderNonRec(Node* root){ if(!root){ cout<<"Empty\n"; return;} stack<Node*> s1,s2; s1.push(root); while(!s1.empty()){ Node* t=s1.top(); s1.pop(); s2.push(t); if(t->left) s1.push(t->left); if(t->right) s1.push(t->right);} while(!s2.empty()){ cout<<s2.top()->data<<" "; s2.pop(); } cout<<"\n"; }
int main(){ Node* root=nullptr; int choice,x; while(true){ cout<<"1:Insert 2:Delete 3:PostorderNonRec 4:Exit\n"; cin>>choice; if(choice==1){cin>>x; root=insert(root,x);} else if(choice==2){cin>>x; root=deleteNode(root,x);} else if(choice==3) postorderNonRec(root); else break;} return 0; }