#include<bits/stdc++.h>
using namespace std;
long long  arr[20][20];
int t;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>t;
	
	for(int i=1;i<20;i++){
		arr[0][i] = i;
	}
	for(int i=0;i<20;i++){
		arr[i][1] = 1;
	}
	
	
	for(int i=1;i<20;i++){
		for(int j=1;j<20;j++){
			arr[i][j] = arr[i-1][j]+arr[i][j-1];
		}
	}
	
//	for(int i=0;i<5;i++){
//		for(int j=0;j<5;j++){
//			cout<<arr[i][j]<<"     ";
//		}cout<<'\n';
//	}

	int a,b;
	
	while(t--){
		cin>>a>>b;
		cout<<arr[a][b]<<'\n';
	}
	
	return 0;
}
