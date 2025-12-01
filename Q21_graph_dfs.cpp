#include <bits/stdc++.h>
using namespace std;
void dfs(int u, vector<vector<int>>& adj, vector<int>& vis){ vis[u]=1; cout<<u<<" "; for(int v: adj[u]) if(!vis[v]) dfs(v,adj,vis); }
int main(){ int n,m; vector<vector<int>> adj; int choice; while(true){ cout<<"1:Read Graph 2:DFS from src 3:Exit\n"; cin>>choice; if(choice==1){ cin>>n>>m; adj.assign(n,{}); for(int i=0;i<m;i++){ int u,v; cin>>u>>v; adj[u].push_back(v); adj[v].push_back(u);} cout<<"Graph read\n"; } else if(choice==2){ int src; cin>>src; vector<int> vis(n,0); dfs(src,adj,vis); cout<<"\n"; } else break;} return 0; }