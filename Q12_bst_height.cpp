#include <bits/stdc++.h>
using namespace std;
struct Node{ int data; Node* left; Node* right; };
Node* createNode(int v){ Node* n=new Node(); n->data=v; n->left=n->right=nullptr; return n; }
Node* insert(Node* r,int v){ if(!r) return createNode(v); if(v<r->data) r->left=insert(r->left,v); else if(v>r->data) r->right=insert(r->right,v); return r; }
int height(Node* r){ if(!r) return 0; return 1 + max(height(r->left), height(r->right)); }
int main(){ Node* root=nullptr; int choice,x; while(true){ cout<<"1:Insert 2:Height 3:Exit\n"; cin>>choice; if(choice==1){cin>>x; root=insert(root,x);} else if(choice==2) cout<<height(root)<<"\n"; else break;} return 0; }