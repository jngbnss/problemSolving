#include<bits/stdc++.h>
using namespace std;

int n,ret;
char c;
set<string>st;
string s;
vector<int>v;





int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n>>c;
	for(int i=0;i<n;i++){
		cin>>s;
		st.insert(s);
	}
	
	int ret = st.size();
	v.push_back(ret/1);
		v.push_back(ret/2);
			v.push_back(ret/3);
		
	if(c=='Y') cout<<v[0];
	else if(c=='F') cout<<v[1];
	else cout<<v[2];
	return 0;
}