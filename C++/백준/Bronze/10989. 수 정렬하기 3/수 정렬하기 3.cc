#include<bits/stdc++.h>
using namespace std;

int n,temp;
int arr[10001];

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    cin>>n;

    for(int i=0;i<n;i++){
        cin>>temp;
        arr[temp]++;
    }

    for(int i=1;i<=10000;i++){
        while(arr[i]>0){
            cout<<i<<'\n';
            arr[i]--;
        }
    }

    return 0;
}