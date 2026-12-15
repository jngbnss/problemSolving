#include<bits/stdc++.h>
using namespace std;
int n;
int a;
vector<int>v;


int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int sum=  0;
	for(int i=0;i<5;i++){
		cin>>a;
		sum+=a;
		
		v.push_back(a);
	}
	cout<<sum/5<<'\n';
	sort(v.begin(),v.end());
	cout<<v[2];
	
	return 0;
}
