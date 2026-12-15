#include<bits/stdc++.h>
using namespace std;
int a,b,c;
vector<int>v;


int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	for(int i=0;i<3;i++){
		cin>>a;
		v.push_back(a);
	}
	sort(v.begin(),v.end());
	cout<<v[1];
	
	return 0;
}
