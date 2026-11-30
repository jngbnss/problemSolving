#include<bits/stdc++.h>
using namespace std;
string s;
int arr[26];
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    //입력받고
    cin>>s;
    //대문자,소문자 확인하고 넣고
    for(auto i:s){
        if(i>96){
            arr[i-'a']++;
        }else{
            arr[i-'A']++;
        }
    }

    //체크용
    // for(auto i:arr){
    //     cout<<i<<' ';
    // } // 확인 완료 대소문자 잘  잡음
    int mx = 0;
    int idx = 0;
    bool flag = true;
    //최댓값확인하고,인덱스같이저장하자
    for(int i=0;i<26;i++){
        if(arr[i]>mx){
            mx = arr[i];
            idx = i;
            flag = true;
        }else if(arr[i]==mx){
            flag = false;
        }
    }
    //그리고 출력하기
    if(flag){
        cout<<(char)(idx+'A');
    }else{
        cout<<"?";
    }

    return 0;
    
}
