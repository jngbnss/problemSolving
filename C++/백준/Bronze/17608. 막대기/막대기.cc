#include<bits/stdc++.h>
using namespace std;
int n,temp;
vector<int>v;
int mx;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>temp;
		v.push_back(temp);
	}
	reverse(v.begin(),v.end());
	mx = v[0];
	
	int ret =1;
	for(auto i:v){
		if(i>mx){
			mx = max(mx,i);
			ret++;
		}
	}
	cout<<ret;
	
	return 0;
}
