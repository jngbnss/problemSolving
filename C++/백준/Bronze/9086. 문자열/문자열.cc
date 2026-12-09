#include<bits/stdc++.h>
using namespace std;
int n;
string s,ret;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>s;
		cout<<s[0]<<s[s.size()-1]<<'\n';
	}
	
	return 0;
}
