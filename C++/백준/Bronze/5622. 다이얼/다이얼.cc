#include<bits/stdc++.h>
using namespace std;

int n,ret;
string s;


int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>s;
	
	for(auto i:s){
		if(i-'A'<='C'-'A') ret+=3;
		else if(i-'A'<='C'-'A') ret+=3;
		else if(i-'A'<='F'-'A') ret+=4;
		else if(i-'A'<='I'-'A') ret+=5;
		else if(i-'A'<='L'-'A') ret+=6;
		else if(i-'A'<='O'-'A') ret+=7;
		else if(i-'A'<='S'-'A') ret+=8;
		else if(i-'A'<='V'-'A') ret+=9;
		else if(i-'A'<='Z'-'A') ret+=10;
	}
	cout<<ret;
	
	return 0;
}