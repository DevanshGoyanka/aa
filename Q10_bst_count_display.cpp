#include <bits/stdc++.h>
using namespace std;
struct Node{ int data; Node* left; Node* right; };
Node* createNode(int v){ Node* n=new Node(); n->data=v; n->left=n->right=nullptr; return n; }
Node* insert(Node* r,int v){ if(!r) return createNode(v); if(v<r->data) r->left=insert(r->left,v); else if(v>r->data) r->right=insert(r->right,v); return r; }
int countNodes(Node* r){ if(!r) return 0; return 1+countNodes(r->left)+countNodes(r->right); }
void inorder(Node* r){ if(!r) return; inorder(r->left); cout<<r->data<<" "; inorder(r->right); }
int main(){ Node* root=nullptr; int choice,x; while(true){ cout<<"1:Insert 2:Count 3:Display 4:Exit\n"; cin>>choice; if(choice==1){cin>>x; root=insert(root,x);} else if(choice==2) cout<<countNodes(root)<<"\n"; else if(choice==3){ inorder(root); cout<<"\n"; } else break;} return 0; }