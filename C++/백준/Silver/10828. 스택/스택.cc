#include<bits/stdc++.h>
using namespace std;

int n;
string s;
int x;
stack<int>stk;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	
	while(n--){
	
		cin>>s;
		
		if(s=="push"){
			cin>>x;
			stk.push(x);
		}else if(s=="pop"){
			if(stk.empty()) cout<<-1<<'\n';
			else{
				cout<<stk.top()<<'\n';
				stk.pop();
			}
		}else if(s=="size") cout<<stk.size()<<'\n';
		else if(s=="empty"){
			if(stk.empty()) cout<<1<<'\n';
			else cout<<0<<'\n';
		}else if(s=="top"){
			if(stk.empty())cout<<-1<<'\n';
			else cout<<stk.top()<<'\n';
		}
		
		
	}
	
	return 0;
}