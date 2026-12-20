#include<bits/stdc++.h>
using namespace std;

int n,x,ret;
vector<int>v;



int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>x;
		v.push_back(x);
	}
	
	while(true){
		int mx = 0;
		int temp = 0;
		for(int i=1;i<n;i++){
			mx = max(v[i],mx);
			if(mx==v[i]) temp= i;
		}
		if(v[0]<=mx){
			ret++;
			v[0]++;
			v[temp]--;
		}else break;
	}
	cout<<ret;
	
	return 0;
}