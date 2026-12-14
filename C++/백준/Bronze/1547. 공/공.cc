#include<bits/stdc++.h>
using namespace std;
int arr[4];
int n;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=0;i<4;i++){
		arr[i] = i;
	}
	for(int i=0;i<n;i++){
		int a,b;
		cin>>a>>b;
		swap(arr[a],arr[b]);
	}
	for(int i=1;i<4;i++){
		if(arr[i] == 1) cout<<i;
	}
	return 0;
}