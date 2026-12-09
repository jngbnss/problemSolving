#include<bits/stdc++.h>
using namespace std;
int ret;
string s;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int n;
	cin>>n;
	cin>>s;
	for(auto i:s){
		ret+=i-'0';
	}
	cout<<ret;
	
	return 0;
}
