#include<bits/stdc++.h>
using namespace std;
string s;
int y,x;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>y>>x;

	for(int i=0;i<y;i++){
		cin>>s;
		reverse(s.begin(),s.end());
		cout<<s<<'\n';
	
	}
	
	return 0;
}
