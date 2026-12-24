#include<bits/stdc++.h>
using namespace std;

int n,ret,temp,cnt;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	temp = n;

	while(true){
		int a = temp/10;
		int b = temp%10;
	
		temp = b*10+(a+b)%10;
		cnt++;
	
		if(temp==n) break;
		
	}
	cout<<cnt;
		
	
	return 0;
}

