#include<bits/stdc++.h>
using namespace std;
int n;
string s1,s2;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	for(int j=0;j<n;j++){
		cin>>s1>>s2;
		int arr[26];
		fill(arr,arr+26,0);
		
		for(auto i:s1){
			arr[i-'a']++;
		}
		for(auto i:s2){
			arr[i-'a']--;
		}
		bool flag = true;
		
		for(auto i:arr){
			if(i!=0){
				flag = false;
				break;
			}
		}
		
		if(flag) cout<<"Possible\n";
		else cout<<"Impossible\n";
	}
	
	return 0;
}
