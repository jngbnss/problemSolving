#include<bits/stdc++.h>
using namespace std;
int h,m;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>h>>m;
	if(m>=45){
		cout<<h<<' '<<m-45;
	}else{
		if(h==0){
			cout<<23<<' '<<m+15;
		}else  cout<<h-1<<' '<<m+15;
	}
	
	return 0;
}
