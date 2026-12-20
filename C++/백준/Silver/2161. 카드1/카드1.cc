#include<bits/stdc++.h>
using namespace std;

int n;
queue<int>stk;
//스택

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	for(int i=1;i<=n;i++){
		stk.push(i);
	}
	
	while(stk.size()){
		cout<<stk.front()<<' ';
		
		stk.pop();
		int x= stk.front();
		stk.pop();
		stk.push(x);
	}
	
	return 0;
}