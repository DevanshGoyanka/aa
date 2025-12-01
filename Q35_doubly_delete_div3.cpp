#include <bits/stdc++.h>
using namespace std;
struct Node{ int data; Node* prev; Node* next; Node(int v=0):data(v),prev(nullptr),next(nullptr){} };
Node* head=nullptr;
void insertFront(int v){ Node* t=new Node(v); t->next=head; if(head) head->prev=t; head=t; }
void deleteDiv3(){ Node* p=head; while(p){ Node* nxt=p->next; if(p->data%3==0){ if(p->prev) p->prev->next=p->next; else head=p->next; if(p->next) p->next->prev=p->prev; delete p; } p=nxt; } }
void display(){ for(Node* p=head;p;p=p->next) cout<<p->data<<" "; cout<<"\n"; }
int main(){ int choice,x; while(true){ cout<<"1:InsertFront 2:DeleteDiv3 3:Display 4:Exit\n"; cin>>choice; if(choice==1){cin>>x; insertFront(x);} else if(choice==2) deleteDiv3(); else if(choice==3) display(); else break;} return 0; }