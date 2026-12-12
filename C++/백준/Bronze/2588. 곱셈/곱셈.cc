#include<bits/stdc++.h>
using namespace std;
int a,b,c,d,e;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>a>>b;
	c = b%10;
	d=(b/10)%10;
	e=b/100;
	cout<<a*c<<'\n'<<a*d<<'\n'<<a*e<<'\n'<<a*b;
	
	return 0;
}
