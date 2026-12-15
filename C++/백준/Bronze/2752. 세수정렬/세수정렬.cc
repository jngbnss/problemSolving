#include<bits/stdc++.h>
using namespace std;
int n;
int a;
vector<int>v;


int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	
	
	for(int i=0;i<3;i++){
		int temp;
		cin>>temp;
//		sum+=a;
		
		v.push_back(temp);
	}
//	cout<<sum/5<<'\n';
	sort(v.begin(),v.end());
	
	for(auto i:v) cout<<i<<' ';
	
	return 0;
}
