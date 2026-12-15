#include<bits/stdc++.h>
using namespace std;
int n;
int a;
vector<int>v;


int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int sum=  0;
	
	cin>>n>>a;
	for(int i=0;i<n;i++){
		int temp;
		cin>>temp;
//		sum+=a;
		
		v.push_back(temp);
	}
//	cout<<sum/5<<'\n';
	sort(v.rbegin(),v.rend());
	
	cout<<v[a-1];
	
	return 0;
}
