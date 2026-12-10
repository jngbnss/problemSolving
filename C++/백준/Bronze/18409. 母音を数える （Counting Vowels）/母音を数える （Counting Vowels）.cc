#include<bits/stdc++.h>
using namespace std;
int n;
string s;
int ret;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	cin>>s;
	for(auto i:s){
		if(i=='a'||i=='e'||i=='i'||i=='o'||i=='u') ret++;
	}
	cout<<ret;
	return 0;
}
