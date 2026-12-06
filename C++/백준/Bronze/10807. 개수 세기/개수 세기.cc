#include<bits/stdc++.h>
using namespace std;
int n,a,b,ret;
int arr[104];

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    cin>>n;
    for(int i=0;i<n;i++){
        int temp;
        cin>>temp;
        arr[i] = temp;
    }
    cin>>a;
    for(int i=0;i<n;i++){
        if(arr[i]==a) ret++;
    }
    cout<<ret;
}
