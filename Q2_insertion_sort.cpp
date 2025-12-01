#include <bits/stdc++.h>
using namespace std;
void insertionSort(vector<int>& a){ int n=a.size(); for(int i=1;i<n;i++){ int key=a[i], j=i-1; while(j>=0 && a[j]>key){ a[j+1]=a[j]; j--; } a[j+1]=key; } }
int main(){ vector<int> a; int choice,n; while(true){ cout<<"1:Read 2:Sort 3:Display 4:Exit\n"; cin>>choice; if(choice==1){ cin>>n; a.resize(n); for(int i=0;i<n;i++) cin>>a[i]; } else if(choice==2){ insertionSort(a); cout<<"Sorted\n"; } else if(choice==3){ for(int v:a) cout<<v<<" "; cout<<"\n"; } else break; } return 0; }