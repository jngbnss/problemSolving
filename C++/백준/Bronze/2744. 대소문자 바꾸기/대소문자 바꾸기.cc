#include<bits/stdc++.h>
using namespace std;
string s,ret;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	//소문자면 대문자로, 대문자면 소문자로 바꾸면 되지 않나?
	cin>>s;
	int gap = 97-65;
	for(auto i:s){
		if(i>=97){ //소문자
			cout<<char(i-gap);
		}else cout<<char(i+gap);
	}
	
	return 0;
}
