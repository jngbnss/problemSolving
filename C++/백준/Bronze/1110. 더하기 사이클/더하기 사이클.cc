#include<bits/stdc++.h>
using namespace std;

int n,ret,temp,cnt=1;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	ret = n;
	int a = n/10;
	int b = n%10;
	
	temp = b*10+(a+b)%10;
	//cout<<temp<<'\n';
	while(true){
		if(temp==n) break;
//		if(cnt==10) break;
		cnt++;
		
		a = temp/10;
		b = temp%10;
	
		temp = b*10+(a+b)%10;
		//cout<<temp<<'\n';
		
	}
	cout<<cnt;
		
	
	return 0;
}

