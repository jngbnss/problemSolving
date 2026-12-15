#include<bits/stdc++.h>
using namespace std;
int n;
int arr[3]={300,60,10};
int temp;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	if(n%10!=0){
		cout<<-1;
		return 0;
	}else{
		for(int i=0;i<3;i++){
			cout<<n/arr[i]<<' ';
			n%=arr[i];
		}
	}
	
	return 0;
}
