#include<bits/stdc++.h>
using namespace std;
int a,b,c,ret1;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>a>>b>>c;
	ret1 = a+b-c;
	cout<<ret1<<'\n';
//	char d = b
//	// 아 b 갯수 앞에  a를 그대로  붙여야하는데
	// 어떻게 해야하지 귀찮은데
	
//	int bsize = b.size();
//	cout<<bsize<<'\n';
//	cout<<a*(bsize*10)+b-c;

//	형변환 귀찮으니까 형변환이 제일 편하겠다
	string sa ="";
	sa = to_string(a);
	string sb ="";
	sb = to_string(b);
	 string ret2 = sa+sb;
	int temp = stoi(ret2);
	cout<<temp-c;
	
	return 0;
}
