#include <bits/stdc++.h>
using namespace std;
int hash1(int key,int size){ return key % size; }
int hash2(int key,int size){ return (key/size) % size; }
void displayTables(vector<int>& h){ for(int i=0;i<h.size();i++) cout<<i<<"->"<<(h[i]==-1?"Empty":to_string(h[i]))<<"\n"; }
void cuckooInsert(vector<int>& h1, vector<int>& h2, int key, int maxLoops=50){
    int size=h1.size();
    int pos=hash1(key,size);
    if(h1[pos]==-1){ h1[pos]=key; cout<<"Inserted in table1 at "<<pos<<"\n"; return; }
    int cur=key, loop=0, table=1;
    while(loop<maxLoops){
        if(table==1){
            pos=hash1(cur,size);
            swap(cur, h1[pos]);
            table=2;
        } else {
            pos=hash2(cur,size);
            swap(cur, h2[pos]);
            table=1;
        }
        if(cur==-1){ cout<<"Inserted\n"; return; }
        loop++;
    }
    cout<<"Cycle detected. Rehash needed\n";
}
int main(){ int n=11; vector<int> t1(n,-1), t2(n,-1); int choice; while(true){ cout<<"1:Insert 2:Display 3:Exit\n"; cin>>choice; if(choice==1){ int k; cin>>k; cuckooInsert(t1,t2,k); } else if(choice==2){ cout<<"Table1\n"; displayTables(t1); cout<<"Table2\n"; displayTables(t2); } else break;} return 0; }