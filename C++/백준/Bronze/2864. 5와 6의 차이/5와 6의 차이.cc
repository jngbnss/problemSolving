#include<bits/stdc++.h>
using namespace std;
string a,b;
int c,d,e,f;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>a>>b;
	for(auto i:a){
		if(i=='5'||i=='6'){
			c = c*10+5;
		}else c = c*10+(i-'0');
	}
	
	for(auto i:a){
		if(i=='5'||i=='6'){
			d = d*10+6;
		}else d = d*10+(i-'0');
	}
	
	for(auto i:b){
		if(i=='5'||i=='6'){
			e = e*10+5;
		}else e = e*10+(i-'0');
	}
	
	for(auto i:b){
		if(i=='5'||i=='6'){
			f = f*10+6;
		}else f = f*10+(i-'0');
	}
	
	cout<<c+e<<' '<<d+f;
	
	return 0;
}
