#include<bits/stdc++.h>
using namespace std;
int n;
string s;
vector<string>v;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>s;
		v.push_back(s);
	}
	
	for(auto i:v){
		string check = i;
		reverse(check.begin(),check.end());
		
		for(auto j:v){
			if(check==j){
				cout<<j.size()<<' '<<j[j.size()/2];
				return 0;
			}
		}
	}
	
	return 0;
}
