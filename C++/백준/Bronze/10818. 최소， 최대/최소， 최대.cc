#include<bits/stdc++.h>
using namespace std;
int n;
vector<int>v;
int temp;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>temp;
		v.push_back(temp);
	}
	sort(v.begin(),v.end());
	cout<<v[0]<<' '<<v[n-1];
	
	return 0;
}
