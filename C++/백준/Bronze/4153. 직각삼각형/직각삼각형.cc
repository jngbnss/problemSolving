#include<bits/stdc++.h>
using namespace std;
int a,b,c;
bool flag;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	while(true){
		vector<int>v;
		
		cin>>a>>b>>c;
		if(a==0&&b==0&&c==0)
			return 0;
		
		v.push_back(a);
		v.push_back(b);
		v.push_back(c);
		
		sort(v.begin(),v.end());
		if(v[2]*v[2] == v[0]*v[0]+v[1]*v[1]){
			cout<<"right\n";
		}else cout<<"wrong\n";
	}
		
	return 0;
}
