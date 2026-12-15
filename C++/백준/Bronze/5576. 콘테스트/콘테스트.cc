#include<bits/stdc++.h>
using namespace std;
int n;
int temp;
vector<int>v,v1;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	for(int i=0;i<10;i++){
		cin>>temp;
		v.push_back(temp);
	}
	
	for(int i=0;i<10;i++){
		cin>>temp;
		v1.push_back(temp);
	}
	
	sort(v.rbegin(),v.rend());
	sort(v1.rbegin(),v1.rend());
	cout<<v[0]+v[1]+v[2];
	cout<<'\n';
	cout<<v1[0]+v1[1]+v1[2];
	return 0;
}
