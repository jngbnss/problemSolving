#include<bits/stdc++.h>
using namespace std;
int a,b;
int x,y,z;
int arr[104];


int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>a>>b;
	for(int i=0;i<b;i++){
		cin>>x>>y>>z;
		for(int j= x;j<=y;j++){
			arr[j] = z;
		}
	}
	
	for(int i=1;i<=a;i++){
		cout<<arr[i]<<' ';
	}
	
	return 0;
}
