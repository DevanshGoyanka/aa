#include <bits/stdc++.h>
using namespace std;
struct Node{ int data; Node* next; Node(int v=0):data(v),next(nullptr){} };
Node* head=nullptr;
void insertEnd(int v){ Node* t=new Node(v); if(!head){ head=t; return;} Node* p=head; while(p->next) p=p->next; p->next=t; }
void deleteEnd(){ if(!head){ cout<<"Empty\n"; return;} if(!head->next){ cout<<"Deleted "<<head->data<<"\n"; delete head; head=nullptr; return;} Node* p=head; while(p->next->next) p=p->next; cout<<"Deleted "<<p->next->data<<"\n"; delete p->next; p->next=nullptr; }
void display(){ if(!head){ cout<<"Empty\n"; return;} for(Node* p=head;p;p=p->next) cout<<p->data<<" "; cout<<"\n"; }
int main(){ int choice,x; while(true){ cout<<"1:InsertEnd 2:DeleteEnd 3:Display 4:Exit\n"; cin>>choice; if(choice==1){cin>>x; insertEnd(x);} else if(choice==2) deleteEnd(); else if(choice==3) display(); else break;} return 0; }