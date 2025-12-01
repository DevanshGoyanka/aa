#include <bits/stdc++.h>
using namespace std;
bool isBalanced(const string &s){ stack<char> st; for(char c: s){ if(c=='('||c=='['||c=='{') st.push(c); else if(c==')'||c==']'||c=='}'){ if(st.empty()) return false; char t=st.top(); st.pop(); if((c==')'&&t!='(')||(c==']'&&t!='[')||(c=='}'&&t!='{')) return false; } } return st.empty(); }
int main(){ string s; int choice; while(true){ cout<<"1:Read string 2:Check 3:Exit\n"; cin>>choice; if(choice==1){ cin.ignore(); getline(cin,s); } else if(choice==2){ cout<<(isBalanced(s)?"Balanced\n":"Not Balanced\n"); } else break; } return 0; }