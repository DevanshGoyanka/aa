#include <bits/stdc++.h>
using namespace std;
string postfixToInfix(const string &s){ istringstream iss(s); string tok; stack<string> st; while(iss>>tok){ if(isdigit(tok[0])||isalpha(tok[0])) st.push(tok); else{ if(st.size()<2) return "Invalid"; string b=st.top(); st.pop(); string a=st.top(); st.pop(); st.push("("+a+tok+b+")"); } } return st.size()?st.top():"Invalid"; }
int main(){ string s; int choice; while(true){ cout<<"1:Read postfix 2:Convert 3:Exit\n"; cin>>choice; if(choice==1){ cin.ignore(); getline(cin,s);} else if(choice==2){ cout<<postfixToInfix(s)<<"\n"; } else break;} return 0; }