#include<bits/stdc++.h>
using namespace std;

int n;
int arr[]={1,1,2,2,2,8};

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	for(int i=0;i<6;i++){
		cin>>n;
		arr[i]-=n;
	}
	for(auto i:arr) cout<<i<< ' ';
	
	return 0;
}