#include<bits/stdc++.h>
using namespace std;
int n;
string s;
bool flag = false;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	getline(cin,s);
	flag = false;
	for(auto i:s){
		//cout<<i<<'\n';
		// 처음에 공란
		if(!flag&&i==' ') continue;
		// 글자를 처음보면
		else if(!flag&&i!=' '){
			flag = true;
//			cout<<i<< ' ';
//			cout<<"check"<<'\n';
		}
		// 글자이후 공란 여기서 카운트 증가
		else if(flag&&i==' '){
			n++;
			flag = false;
		}
		// 마지막이 공란 
	}
	if(flag) n++;
	cout<<n;
	
	return 0;
}
