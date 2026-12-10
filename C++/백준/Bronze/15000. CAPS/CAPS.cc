#include<bits/stdc++.h>
using namespace std;
string s;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>s;
	for(auto i:s){
		cout<<(char)toupper(i);
	}
	
	return 0;
}
