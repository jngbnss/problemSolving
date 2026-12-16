#include<bits/stdc++.h>
using namespace std;
double temp,mx;
int n;
vector<double>v,v1;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>temp;
		mx = max(mx,temp);
		v.push_back(temp);
	}
	
	for(auto i:v){v1.push_back(i*100/mx);
	}
	double ret =0;
	for(auto i:v1){
		ret+=i;
	}
	cout<<fixed<<setprecision(3)<< ret/n;
	
	return 0;
}
