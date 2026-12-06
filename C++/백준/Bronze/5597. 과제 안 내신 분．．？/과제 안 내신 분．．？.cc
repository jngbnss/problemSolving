#include<bits/stdc++.h>
using namespace std;
int n,a,b;
int arr[34];

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    
    for(int i=0;i<34;i++){
        arr[i] = 2;
    }
    for(int i=0;i<28;i++){
        cin>>n;
        arr[n]--;
    }
    for(int i=1;i<31;i++){
        if(arr[i]==2){
            cout<<i<<'\n';
        }
    }
}
