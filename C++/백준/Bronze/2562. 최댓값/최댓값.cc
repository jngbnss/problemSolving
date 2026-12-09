#include<bits/stdc++.h>
using namespace std;
int n,idx;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int ret = 0;
	for(int i=1;i<=9;i++){
		cin>>n;
		if(n>ret){
			ret = n;
			idx = i;
		}
	}
	cout<<ret<<'\n'<<idx;
	
	return 0;
}
