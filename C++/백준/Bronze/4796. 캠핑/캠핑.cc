#include<bits/stdc++.h>
using namespace std;
int ret,l,p,v;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int idx=1;
	while(true){
		cin>>l>>p>>v;
		if(l==0&&p==0&&v==0) return 0;
		
		ret = 0;
		ret+=(v/p)*l;
		if(v%p!=0) ret+=min(l,v%p);
		cout<<"Case "<<idx<<": "<<ret<<'\n';
		idx++;
	}
	return 0;
}

