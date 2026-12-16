#include<bits/stdc++.h>
using namespace std;
int n;
string s;
int ret;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>s;
		string s1 = s;
		reverse(s1.begin(),s1.end());
		
		if(s==s1){
			cout<<1<<' '<<s1.size()/2+1<<'\n';
		}else {
			int cnt = 1;
			for(int i=0;i<s.size();i++){
				if(s[i]==s1[i]) cnt++;
				else break;
			}
			cout<<0<<' '<<cnt<<'\n';
			//이거 다른 숫자만 고르면 되겠다
		}
	}
	
	return 0;
}
