#include<bits/stdc++.h>
using namespace std;

int n,m,t;

int a;
string s;
char c;
//vector<pair<string,vector<string>>>v;
map<string,vector<string>>v;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a>>s;
		string temp="";
		for(int j=0;j<7;j++){
			cin>>c;
			if(j<3) temp+=c;
		}
//		v.push_back({temp,{s}});
		v[temp].push_back(s);
		
	}
	
	for(int i=0;i<m;i++){
		string temp="";
		for(int j=0;j<3;j++){
			cin>>c;
			temp+=c;
		}
		bool flag = false;
		for(auto i:v){
			if(i.first==temp){
				if(i.second.size()>1) cout<<"?\n";
				else cout<<i.second[0]<<"\n";
				
				flag = true;
				break;
			}
		}if(!flag) cout<<"!\n";
			
	}
	
	
	return 0;
}
