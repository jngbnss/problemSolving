#include<bits/stdc++.h>
using namespace std;
int n,cnt;
bool flag;
string s;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>s;
		flag = false;
		cnt = 0;
		int temp = 0;
		for(auto i:s){
			if(i=='O'){
				if(!flag){
					flag = true;
					temp = 1;
				}else{
					temp++;
				}
				cnt+=temp;
			}else{
				flag = false;
				temp  = 0;
			}
		}
		cout<<cnt<<'\n';
	}
			
	return 0;
}
