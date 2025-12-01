#include <bits/stdc++.h>
using namespace std;
struct Node{ int data; Node* prev; Node* next; Node(int v=0):data(v),prev(nullptr),next(nullptr){} };
Node* head=nullptr;
void insertFront(int v){ Node* t=new Node(v); t->next=head; if(head) head->prev=t; head=t; }
void deleteEnd(){ if(!head){ cout<<"Empty\n"; return;} if(!head->next){ cout<<"Deleted "<<head->data<<"\n"; delete head; head=nullptr; return;} Node* p=head; while(p->next) p=p->next; cout<<"Deleted "<<p->data<<"\n"; p->prev->next=nullptr; delete p; }
void display(){ for(Node* p=head;p;p=p->next) cout<<p->data<<" "; cout<<"\n"; }
int main(){ int choice,x; while(true){ cout<<"1:InsertFront 2:DeleteEnd 3:Display 4:Exit\n"; cin>>choice; if(choice==1){cin>>x; insertFront(x);} else if(choice==2) deleteEnd(); else if(choice==3) display(); else break;} return 0; }