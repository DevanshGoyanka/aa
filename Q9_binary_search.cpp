#include <bits/stdc++.h>
using namespace std;
int binarySearch(const vector<int>& a,int key){ int l=0,r=(int)a.size()-1; while(l<=r){ int m=(l+r)/2; if(a[m]==key) return m; else if(a[m]<key) l=m+1; else r=m-1; } return -1; }
int main(){ int choice; vector<int> a; int n,key; while(true){ cout<<"1:Read 2:Search 3:Display 4:Exit\n"; cin>>choice; if(choice==1){ cin>>n; a.resize(n); for(int i=0;i<n;i++) cin>>a[i]; sort(a.begin(), a.end()); } else if(choice==2){ cin>>key; cout<<binarySearch(a,key)<<"\n"; } else if(choice==3){ for(int v:a) cout<<v<<" "; cout<<"\n"; } else break; } return 0; }