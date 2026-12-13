#include<bits/stdc++.h>
using namespace std;
int n;
vector<int>v;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	for(int i=0;i<9;i++){
		cin>>n;
		v.push_back(n);
	}
	
	for(int i=0;i<9;i++){
		int a = i; 
		int b = 0;
		
		for(int j=0;j<i;j++){
		
			b=j;
			int temp = 0;
			
			for(int k=0;k<9;k++){
				if(k==a||k==b) continue;
				temp+=v[k];
			}
			
			if(temp==100){
				for(int k=0;k<9;k++){
					if(k==a||k==b) continue;
					cout<<v[k]<<'\n';
				}
				return 0;
			}
		}
	}
	
	return 0;
}
