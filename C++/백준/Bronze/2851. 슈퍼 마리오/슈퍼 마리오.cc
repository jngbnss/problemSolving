#include<bits/stdc++.h>
using namespace std;
int n,temp,ret;
vector<int>v,v1;
bool flag;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	for(int i=0;i<10;i++){
		cin>>n;
		temp+=n;
		if(temp==100){
			flag = true;
		}
		else if(temp<100){
			v.push_back(temp);
		}else v1.push_back(temp);
	}
	sort(v.rbegin(),v.rend());
	
	if(flag){
		cout<<100;
		return 0;
	}
	
	if(v1.size()!=0){
		
		if(  100-v[0]<v1[0]-100){
		cout<<v[0];
		}else 
			cout<<v1[0];
	}else cout<<v[0];
	
	return 0;
}

// 합들을 정렬에 넣고
// 작은것중에 가장 크고
// 큰것중에 가장 작고
// 100에서 뺐을때 가깝거나 큰거
