#include <bits/stdc++.h>
using namespace std;
struct Node{ int data; Node* prev; Node* next; Node(int v=0):data(v),prev(nullptr),next(nullptr){} };
Node* head=nullptr;
void insertEnd(int v){ Node* t=new Node(v); if(!head){ head=t; return;} Node* p=head; while(p->next) p=p->next; p->next=t; t->prev=p; }
void swapFirstLast(){ if(!head||!head->next){ cout<<"Too small\n"; return;} Node* first=head; Node* last=head; while(last->next) last=last->next; if(first->next==last){ last->next=first; last->prev=nullptr; first->prev=last; first->next=nullptr; head=last; cout<<"Swapped\n"; return; } Node* second=first->next; Node* prel=last->prev; // detach last
prel->next=first; first->prev=prel; last->prev=nullptr; last->next=second; second->prev=last; first->next=nullptr; head=last; cout<<"Swapped\n"; }
void display(){ for(Node* p=head;p;p=p->next) cout<<p->data<<" "; cout<<"\n"; }
int main(){ int choice,x; while(true){ cout<<"1:InsertEnd 2:SwapFirstLast 3:Display 4:Exit\n"; cin>>choice; if(choice==1){cin>>x; insertEnd(x);} else if(choice==2) swapFirstLast(); else if(choice==3) display(); else break;} return 0; }