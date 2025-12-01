#include <bits/stdc++.h>
using namespace std;
struct Node{ int data; Node* prev; Node* next; Node(int v=0):data(v),prev(nullptr),next(nullptr){} };
Node* head=nullptr;
void insertEnd(int v){ Node* t=new Node(v); if(!head){ head=t; return;} Node* p=head; while(p->next) p=p->next; p->next=t; t->prev=p; }
void deleteFront(){ if(!head){ cout<<"Empty\n"; return;} Node* t=head; head=head->next; if(head) head->prev=nullptr; cout<<"Deleted "<<t->data<<"\n"; delete t; }
void display(){ for(Node* p=head;p;p=p->next) cout<<p->data<<" "; cout<<"\n"; }
int main(){ int choice,x; while(true){ cout<<"1:InsertEnd 2:DeleteFront 3:Display 4:Exit\n"; cin>>choice; if(choice==1){cin>>x; insertEnd(x);} else if(choice==2) deleteFront(); else if(choice==3) display(); else break;} return 0; }