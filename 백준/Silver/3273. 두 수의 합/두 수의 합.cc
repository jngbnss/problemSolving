#include<bits/stdc++.h>
using namespace std;
int n,a,x,cnt;
vector<int>v;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a;
        v.push_back(a);
    }
    cin>>x;
    sort(v.begin(),v.end());

    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            if(v[j]>x) break;

            if(v[j]+v[i]==x){
                cnt++;
                break;
            }
            
        }
    }

    cout<<cnt;
    
}
