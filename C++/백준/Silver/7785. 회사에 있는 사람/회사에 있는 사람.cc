#include<bits/stdc++.h>
using namespace std;

int n;
string s;
map<string,int>mp;
//orderedMap이 없네 cpp는



/*
자료구조 2개 쓰면 되지않을까
map으로 넣고 빼고

있는 애들 벡터에 넣고
역순 해도 되고

더 편한 방식이라면

ordered_map으로 해서  뒤에 있는것부터 하나씩 빼도되고

*/

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
//	//개행 무시 뭐였더라
//	cin.ignore();
	
	for(int i=0;i<n;i++){
		string order;
		cin>>s>>order;
		if(order=="enter"){
			mp.insert({s,1});
		}
		else mp.erase(s);
	}
	vector<string>v;
	for(auto i:mp){
//		cout<<i.first<<'\n';
		v.push_back(i.first);
	}
	sort(v.rbegin(),v.rend());
	for(auto i:v) cout<<i<< '\n';
	
	
	return 0;
}
