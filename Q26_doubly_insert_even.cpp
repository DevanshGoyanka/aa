#include <bits/stdc++.h>
using namespace std;
struct Node{ 
    int data; 
    Node* prev; 
    Node* next; 
    Node(int v=0):data(v),prev(nullptr),next(nullptr){} 
};
Node* head=nullptr;
void insertNode(int v)
{
    Node* t=new Node(v);
    if(!head){ 
    head=t; 
    return;
} 
Node* p=head; 
while(p->next) 
p=p->next; 
p->next=t; 
t->prev=p; 
}
void findEven()
{ if(!head){
    cout<<"Empty\n"; return;} 
Node* p=head; 
bool any=false; 
while(p){ 
    if(p->data%2==0){ cout<<p->data<<" "; any=true;} p=p->next;} 
    if(!any) cout<<"None"; cout<<"\n"; }
int main(){ 
    int choice,x; 
    while(true){ 
        cout<<"1:Insert 2:FindEven 3:Exit\n";
        cin>>choice; 
        if(choice==1)
            {cin>>x; insertNode(x);} 
        else if(choice==2) findEven(); 
        else break;} return 0; 
    }