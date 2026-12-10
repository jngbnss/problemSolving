#include<bits/stdc++.h>
using namespace std;
int n;
string s;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>s;
		if(s.size()>=6&&s.size()<10){
			cout<<"yes\n";
		}else cout<<"no\n";
	}
	return 0;
}

