#include<bits/stdc++.h>
using namespace std;
int cnt;
string s;
int arr[9],temp[9];


void add(){
    for(int i=0;i<9;i++){
        arr[i]+=temp[i];
    }
}
void print(){
    for(auto i:arr){
        cout<<i<< ' ';
    }cout<<'\n';
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    //6이나 9가 비어있을때를 체크하는게 좋을까?
    // 아니면 6이 두개인 상태로 진행하는게
    // 아니면 임시배열을 하나 만들고 그걸 추가해보는건 어떨까?

    for(int i=0;i<9;i++){
        temp[i]++;
    }
    temp[6]++;
    // 이렇게
    
    //그리고 추가하는건 새로운 함수를 만들면
    //add();
    // 이렇게 하는거지
    cin>>s;
    cnt++;
    add();
    int idx = 1;
    for(auto i:s){
        // cout<<idx++<<' ';
        // print();
        if(i=='9') i='6';
        int num = i-'0';
        
        if(arr[num]!=0){
            arr[num]--;
        }else{
            add();
            //print();
            arr[num]--;
            cnt++;
        }
    }
    cout<<cnt;
    
}
