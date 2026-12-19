#include<bits/stdc++.h>
using namespace std;

int n;
string s;
stack<int>stk;
int arr[104];

void male(int b){
	for(int i=b;i<=n;i+=b){
		if(arr[i]==0) arr[i] = 1;
		else arr[i] = 0;
	}
}
void female(int b){
	if(arr[b]==1) arr[b] = 0;
	else arr[b] =1;
	
	int p = b-1,next = b+1;
	while(true){
		if(p<1||next>n||(arr[p]!=arr[next])) return ;
		
		else{
			if(arr[p]==1){
				arr[p]=0;
				arr[next]=0;
			}else {
				arr[p]=1;
				arr[next]=1;
			}
		}
		p--;next++;
	}
}
				
		

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>arr[i];
	}
	int k;
	cin>>k;
	for(int i=0;i<k;i++){
		int a,b;
		
		cin>>a>>b;
		if(a==1) male(b);
		else female(b);
	}
	for(int i=1;i<=n;i++){
		cout<<arr[i]<<' ';
		if(i%20==0) cout<<'\n';

	}
	
	return 0;
}
//
//0 1 0 1 0 0 0 1
//0 1 1 1 0 1 0 1
//1 0 0 0 1 1 0 1 // 자기자신도 바꾼다