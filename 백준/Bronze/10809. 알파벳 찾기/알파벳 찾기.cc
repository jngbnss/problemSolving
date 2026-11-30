#include<bits/stdc++.h>
using namespace std;
int arr[26];
string s;
int cnt;
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    // 일단 모두 -1로 구성하고
    // 카운트 세면서 진행하면 될듯?
    cin>>s;
    fill(arr,arr+26,-1);
    for(auto i:s){
        int temp = i-'a';
        if(arr[temp]!=-1) cnt++;
        else arr[temp] = cnt++;
    }

    for(auto i:arr){
        cout<<i<<' ';
    }
    
}
