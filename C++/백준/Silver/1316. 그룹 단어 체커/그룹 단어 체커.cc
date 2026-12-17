#include<bits/stdc++.h>
using namespace std;
int n,ret;
string s;


int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	for(int k=0;k<n;k++){
		cin>>s;
		int arr[26]={0};
		
		bool flag = true;	
		int prev = -1;
		
		for(auto i:s){
			
			int k = i-'a';
			
			if(arr[i-'a']==0){
				
				arr[k]++;
				
			}else{
				
				if(prev==k) continue;
				
				else{
					
					flag = false;
					break;
					
				}
			}
			
			prev = k;
			
		}
		if(flag) ret++;
	}
	cout<<ret;
	
	return 0;
}