#include<bits/stdc++.h>
using namespace std;

int n,k;
vector<int>v;



int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n>>k;
	for(int i=0;i<n;i++){
		int temp;
		cin>>temp;
		
		v.push_back(temp);
	}
	
	sort(v.rbegin(),v.rend());
	
	int cnt = 0;
	for(auto i:v){
		if(k>=i){
			cnt += k/i;
			k%=i;
		}
	}
	cout<<cnt;
	
	
	return 0;
}