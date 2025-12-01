#include <bits/stdc++.h>
using namespace std;
struct Node{ int data; Node* next; Node(int v=0):data(v),next(nullptr){} };
Node* head=nullptr;
void insertFront(int v){ Node* t=new Node(v); t->next=head; head=t; }
void deleteAtPos(int pos){ if(!head){ cout<<"Empty\n"; return;} if(pos<=1){ Node* t=head; head=head->next; cout<<"Deleted "<<t->data<<"\n"; delete t; return;} Node* p=head; for(int i=1;i<pos-1 && p->next;i++) p=p->next; if(!p->next){ cout<<"Out of range\n"; return;} Node* t=p->next; p->next=t->next; cout<<"Deleted "<<t->data<<"\n"; delete t; }
void display(){ if(!head){ cout<<"Empty\n"; return;} for(Node* p=head;p;p=p->next) cout<<p->data<<" "; cout<<"\n"; }
int main(){ int choice,x,pos; while(true){ cout<<"1:InsertFront 2:DeleteAtPos 3:Display 4:Exit\n"; cin>>choice; if(choice==1){cin>>x; insertFront(x);} else if(choice==2){cin>>pos; deleteAtPos(pos);} else if(choice==3) display(); else break;} return 0; }