#include<bits/stdc++.h>
using namespace std;

int n;
int arr[50];

long long fibo(int n){
	if(n==0){
		arr[0] = 0;
		return 0;
	}
	if(n==1){
		arr[1] = 1;
		return 1;
	}
	
	//
	if(arr[n]!=0) return arr[n];
	
	return arr[n] = fibo(n-1)+fibo(n-2);
//	
//	arr[n] = arr[n-1]+arr[n-2];
//	
//	fibo(n-1);
//	fibo(n-2);
//	return;
}

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	
	fibo(n);
	
	cout<<arr[n]<<' '<<n-2;
	
	return 0;
}