#include<bits/stdc++.h>
using namespace std;
int n,a,b,ret=1;
int arr[104];

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    cin>>n;
    if(n==0||n==1){
                   cout<<1;
                   return 0;
    }
    for(int i=1;i<=n;i++){
            ret*=i;
    }
    cout<<ret;
}
