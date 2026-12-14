#include<bits/stdc++.h>
using namespace std;
int n;
int a = 100,b=100;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=0;i<n;i++){
		int c,d;
		cin>>c>>d;
		if(c>d){
			b-=c;
		}else if(c<d){
			a-=d;
		}
	}
	cout<<a<<'\n'<<b;
	
	return 0;
}

