#include<bits/stdc++.h>
using namespace std;
int n,a,b;
vector<pair<int,int>>v;
int arr[55];
int rank_[55];
int idx = 1;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>a>>b;
		v.push_back({a,b});
	}
	
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			if(i==j) continue;
			
			if(v[i].first<v[j].first&&v[i].second<v[j].second){
				arr[i]++;
			}
		}
	}
	for(int i=0;i<n;i++){
		cout<<arr[i]+1<<' ';
	}
	
	while(true){
		//기저사례
		if(idx>n) break;
		int mx = 0;
		
		for(int i=0;i<n;i++){
			if(rank_[i]==0){
				mx= max(mx,arr[i]);
			}
		}
		
			int cnt = 0;
		for(int i=0;i<n;i++){
			if(rank_[i]==0&&arr[i]==mx){
				rank_[i]=idx;
				cnt++;
			}
		}
		idx+=cnt;
	}
	for(int i=0;i<n;i++){
		//cout<<rank_[i]<<' ';
	}
			
	
	return 0;
}