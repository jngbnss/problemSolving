#include<bits/stdc++.h>
using namespace std;
int a,b;
bool flag = false;
int ret;
vector<int>v;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>a>>b;
	for(int i=1;i<=10000;i++){
		if(i*i>=a&&i*i<=b) v.push_back(i*i);
	}
	for(auto i:v){
		ret+=i;
	}
	if(v.size()){
		cout<<ret<<'\n';
		cout<<v[0];
	}else cout<<-1;
	
	return 0;
}
