#include<bits/stdc++.h>
using namespace std;
int n,ret;
vector<int>v;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=0;i<n;i++){
		int temp;
		cin>>temp;
		v.push_back(temp);
	}
	for(int i=0;i<n;i++){
		int temp = 0;
		for(int j=i+1;j<n;j++){
			
			if(v[j]<v[i]){
				
				temp++;
			}else{
				break;
			}
		}
		ret = max(ret,temp);
	}
	cout<<ret;
				
			
	
	return 0;
}
