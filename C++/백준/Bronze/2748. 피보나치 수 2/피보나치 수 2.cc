#include<bits/stdc++.h>
using namespace std;
long long n,ret;
long long arr[100];

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	arr[0] = 0;
	arr[1] = 1;
	arr[2] = 1;
	
	if(n==1||n==2){
		
		cout<<1;
		return 0;
	}
	
	for(int i=3;i<=91;i++){
		arr[i] = arr[i-1]+arr[i-2];
	}
	cout<<arr[n];
	
	return 0;
}
