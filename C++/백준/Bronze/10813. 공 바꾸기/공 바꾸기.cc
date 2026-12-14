#include<bits/stdc++.h>
using namespace std;
int n,m;
int arr[104];

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		arr[i] = i;
	}
	
	for(int i=0;i<m;i++){
		int a,b,c;
		cin>>a>>b;
		int q,w,e;
		q = arr[a];
		w = arr[b];
		arr[a] = w;
		arr[b] = q;
	}
	for(int i=1;i<=n;i++) cout<<arr[i]<<' ';
	
	return 0;
}

