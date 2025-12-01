#include <bits/stdc++.h>
using namespace std;
int hashFunc(int key){ return key % 11; }
void display(const vector<int>& t){ for(int i=0;i<t.size();i++) cout<<i<<" -> "<<(t[i]==-1?"Empty":to_string(t[i]))<<"\n"; }
void insertLinear(vector<int>& table,int key){ int n=table.size(), idx=hashFunc(key); for(int i=0;i<n;i++){ int j=(idx+i)%n; if(table[j]==-1){ table[j]=key; cout<<"Inserted at "<<j<<"\n"; return; } } cout<<"Table full\n"; }
int main(){ vector<int> table(11,-1); int choice; while(true){ cout<<"1:Insert 2:Display 3:Exit\n"; cin>>choice; if(choice==1){ int k; cin>>k; insertLinear(table,k);} else if(choice==2) display(table); else break;} return 0; }