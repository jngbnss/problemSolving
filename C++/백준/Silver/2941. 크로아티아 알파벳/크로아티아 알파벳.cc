#include<bits/stdc++.h>
using namespace std;
string s;
int n,k;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>s;
		n= s.size();
	for(int i=0;i<s.size();i++){
		char c = s[i];
	
		
		if(c=='c'){
			if(i+1<n&&(s[i+1]=='='||s[i+1]=='-')){
				i++;
			}
		}else if(c=='d'){
			if(i+2<n&&(s[i+2]=='='&&s[i+1]=='z')){
				i+=2;
			}else if(i+1<n&&s[i+1] == '-'){
				i++;
			}
		}else if(c=='l'){
			if(i+1<n&&(s[i+1]=='j')){
				i++;
			}
			
		}
		else if(c=='n'){
			if(i+1<n&&(s[i+1]=='j')){
				i++;
			}
			
		}
		else if(c=='s'){
			if(i+1<n&&(s[i+1]=='=')){
				i++;
			}
		}
		else if(c=='z'){
			if(i+1<n&&(s[i+1]=='=')){
				i++;
			}
		}
		k++;
	}
	cout<<k;
	return 0;
}