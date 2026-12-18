#include<bits/stdc++.h>
using namespace std;

int h,m,n;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>h>>m>>n;
	h+=(n/60);
	m+=(n%60);
	h+=m/60;
	m%=60;
	h%=24;
	cout<<h<<' '<<m;
	return 0;
}