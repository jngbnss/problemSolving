#include<bits/stdc++.h>
using namespace std;
int ret,a;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    for(int i=0;i<5;i++){
        cin>>a;
        ret+=a*a;
    }
    ret%=10;
    cout<<ret;
}
