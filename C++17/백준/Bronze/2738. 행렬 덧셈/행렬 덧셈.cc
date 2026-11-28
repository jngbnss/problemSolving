#include<bits/stdc++.h>
using namespace std;
int r,c;
int arr1[104][104],arr2[104][104],arr3[104][104];

int main(){
    cin>>r>>c;
    for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                    cin>>arr1[i][j];
            }
    }
    for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                    cin>>arr2[i][j];
            }
    }
    for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                    arr3[i][j] = arr1[i][j]+arr2[i][j];
            }
    }
    for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                    cout<<arr3[i][j]<<' ';
            }cout<<'\n';
    }
}
    
    