#include<bits/stdc++.h>
using namespace std;
int n,m,a,b;
vector<int>v;

int main(){
	
	
	
	cin>>n>>m;
	for(int i=0;i<=n;i++){
		v.push_back(i);
	}
	for(int  i=0;i<m;i++){
		cin>>a>>b;
		b++;
		reverse(v.begin()+a,v.begin()+b);
//		for(int i=1;i<=n;i++) cout<<v[i]<<' ';
//		cout<<'\n';
	}
	for(int i=1;i<=n;i++) cout<<v[i]<<' ';
	
	return 0;
}
