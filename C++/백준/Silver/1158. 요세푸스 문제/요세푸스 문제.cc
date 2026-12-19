#include<bits/stdc++.h>
using namespace std;

int n,k;
string s="<";
stack<int>stk;
queue<int>q;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		q.push(i);
	}
	
	while(!q.empty()){
	
		for(int i=1;i<k;i++){
			int temp = q.front();
			q.pop();
			q.push(temp);
		}
		s+=to_string(q.front());
		q.pop();
		if(q.size()==0) continue;
		else s+=", ";
	}
	s = 
	s+=">";
	cout<<s;
	
	return 0;
}