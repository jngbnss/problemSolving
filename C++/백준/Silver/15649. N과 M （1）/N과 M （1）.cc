#include<bits/stdc++.h>
using namespace std;

int n,m;
int arr[10];
int visited[10];
/*
n과 m이 주어지는데
n을 순회하면서 n이후에 그 값들을 정리하는거지
나머지 값들은 visited초기화 및 진행하면 될듯

*/

void go(int idx,vector<int>v){
	if(idx>m){
		if(v.size()!=m) return;
		
		for(auto i:v){
			cout<<i<<' ';
		}cout<<'\n';
		
	}
	
	for(int i=1;i<=n;i++){
		if(visited[i]==1) continue;
		visited[i]=1;
		v.push_back(i);
		go(idx+1,v);
		v.pop_back();
		visited[i]=0;
	}
}


int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n>>m;
	vector<int>v;
	
	go(1,v);
	//각 항목마다 되면 출력하자
	return 0;
}