#include<bits/stdc++.h>
using namespace std;
int n;
int a;


int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	
	for(int i=0;i<n;i++){
		
vector<int>v;
		for(int j=0;j<10;j++){
			int temp;
			cin>>temp;
	//		sum+=a;
			
			v.push_back(temp);
		}
		
	//	cout<<sum/5<<'\n';
		sort(v.rbegin(),v.rend());
		cout<<v[2]<<'\n';
//		for(auto i:v) cout<<i<<' ';
		
	}
	return 0;
}
