#include<bits/stdc++.h>
using namespace std;
string a,b;
long long ret;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>a>>b;
	for(auto i:a){
		for(auto j:b){
			int temp = (i-'0')*(j-'0');
			//cout<<temp<<'\n';
			ret+=temp;
		}
	}
	cout<<ret;
	
	return 0;
}
