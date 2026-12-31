#include<bits/stdc++.h>
using namespace std;

int arr[10][10];
int a[30],b[30];
int cnt;
int visited[10][10];
bool flag = false;
int ret =0;
int r[10];
int c[10];
int cnt1,cnt2;


void add(int y,int x){
	r[y]++;
	c[x]++;
	if(y==x){
		cnt1++;
	}
	if(x+y==4) cnt2++;
}

void check(){
	ret = 0;
	for(auto i:r){
		if(i>=5) ret++;
	}
	
	for(auto i:c){
		if(i>=5) ret++;
	}
	
	if(cnt1>=5) ret++;
	if(cnt2>=5) ret++;
	
	if(ret>=3) flag = true;
	return;
}
	
	

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	for(int i=0;i<5;i++){
		for(int j=0;j<5;j++){
			cin>>arr[i][j];
			b[(arr[i][j])] = cnt++;
		}
	}
	
	for(int i=0;i<25;i++) cin>>a[i];
	cnt =0;
	for(auto i:a){
		int temp = b[i];
		int y = temp/5;
		int x = temp%5;
		visited[y][x] = 1;
		cnt++;
		add(y,x); // 현재 있는 행들을 행,열로 체크하는거지 
		if(cnt<=10) continue;
		else check();
		//check();
		
		
//		cout<<"debugging \n";
//		cout<<"cnt : "<<cnt<<'\n';
//		for(int i=0;i<5;i++){
//			for(int j=0;j<5;j++){
//				cout<<visited[i][j];
//			}cout<<'\n';
//		}
		
		
		if(flag) break;
	}
	
	cout<<cnt;
		
	
	return 0;
}