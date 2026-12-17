#include<bits/stdc++.h>
using namespace std;

int arr[204][204];
int n,y,x;


int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>y>>x;
		for(int j=y;j<y+10;j++){
			for(int k=x;k<x+10;k++){
				arr[j][k]=1;
			}
		}
			
	}
	
	int ret =0;
	for(int i=0;i<100;i++){
		for(int j=0;j<100;j++){
			if(arr[i][j]==1) ret++;
		}
	}
	cout<<ret;
	
	return 0;
}