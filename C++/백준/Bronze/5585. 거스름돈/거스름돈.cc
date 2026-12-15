#include<bits/stdc++.h>
using namespace std;
int n;
int arr[6]={500,100,50,10,5,1};
int temp;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	int x = 1000-n;
	int ret = 0;
	for(auto i:arr){
		ret+=(x/i);
		x%=i;
	}
	cout<<ret;
	return 0;
}
