#include<bits/stdc++.h>
using namespace std;
set<int>st;
int n;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	for(int i=0;i<10;i++){
		cin>>n;
		st.insert(n%42);
	}
	cout<<st.size();
	return 0;
}
