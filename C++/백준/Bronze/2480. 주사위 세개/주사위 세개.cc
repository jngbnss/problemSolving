#include<bits/stdc++.h>
using namespace std;
int a,b,c,ret;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>a>>b>>c;
	if(a==b&&b==c){
		cout<<10000+a*1000;
	}else if(a!=b&&b!=c&&a!=c){
		ret = max(a,b);
		ret = max(ret,c);
		cout<<ret*100;
	}else{
		if(a==b){
			ret  = a;
		}else if(b==c){
			ret = b;
		}else if(c==a){
			ret = c;
		}
		cout<<1000+ret*100;
	}
	return 0;
}
