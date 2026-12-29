#include<bits/stdc++.h>
using namespace std;

int n,k,a,b;
vector<int>v[104]; //연결리스트가 생각이 안난다
int visited[104];
int ret;

void dfs(int now){
	visited[now] = 1;
	for(auto i:v[now]){
		if(!visited[i]){
			dfs(i);
		}
	}
}

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	
	cin>>k;
	for(int i=0;i<k;i++){
		cin>>a>>b;
		v[a].push_back(b);
		v[b].push_back(a);
	}
	dfs(1);
	for(auto i:visited){
		if(i==1) ret++;
	}
	cout<<ret-1;
	
		
		
	
	return 0;
}