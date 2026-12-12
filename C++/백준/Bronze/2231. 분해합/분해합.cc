#include<bits/stdc++.h>
using namespace std;
int n;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	if(n==1){
		cout<<0;
		return 0;
	}
	
	for(int i=1;i<n;i++){
		int temp = i;
		int ret = i;
		while(temp>0){
			ret+=temp%10;
			temp/=10;
		}
		if(ret==n){
			cout<<i;
			return 0;
		}
	}
	cout<<0;
	
	return 0;
}
