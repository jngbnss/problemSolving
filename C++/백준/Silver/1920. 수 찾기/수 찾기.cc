#include<bits/stdc++.h>
using namespace std;

int n,m,x;
vector<long long>v;
int go(int a,int b,long long x){
	while(a<=b){
		
		int mid = (a+b)/2;
		
		if(v[mid]==x){
			return 1;
		}else if(v[mid]>x){
			b=mid-1;
		}else a=mid+1;
	}
	return 0;
}
	
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	
	for(int i=0;i<n;i++){
		cin>>x;
		v.push_back(x);
	}
	sort(v.begin(),v.end());
	
	cin>>m;
	
	for(int i=0;i<m;i++){
		cin>>x;
		cout<<go(0,n-1,x)<<'\n';
	}
		
	
	return 0;
}