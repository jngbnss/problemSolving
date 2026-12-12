#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>v,ret;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=0;i<n;i++){
			int temp;
			cin>>temp;
			v.push_back(temp);
		}
	
	for(int i=0;i<n;i++){
		for(int j=0;j<i;j++){
			for(int k=0;k<j;k++){
				int temp = v[i]+v[j]+v[k];
				if(temp>m) continue;
				else ret.push_back(temp);
			}
		}
	}
	sort(ret.rbegin(),ret.rend());
	cout<<ret[0];
	
	return 0;
}
