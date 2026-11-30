#include<bits/stdc++.h>
using namespace std;
int n,a,x,cnt;
vector<int>v1,v2;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    // 십만개가 들어올수있고
    // x의 범위는 2백만 까지
    
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a;
        v1.push_back(a);
        // v2.push_back(a);
    }
    cin>>x;
    sort(v1.begin(),v1.end());
    // sort(v2.rbegin(),v2.rend());
    // 차라리 두개쓰지말고 하나만 할까?
    
    // 정렬을 했지만 사용하지 않음
    // 그럼 앞이랑 뒤로 진행하면서
    // 크고 작음으로 확인하고 타겟을 가면되나?

    //인덱스로 접근해볼까?
    // int a = 0;

    // int j = 0;
    // for(int i=0;i<n;i++){
    //     j = 0;
    //     while(true){
    //         if(v1[i]+v2[j]>x){
    //             j++;// 두 합이 더 크면 j 인덱스를 키워서 낮춰야지        
    //         }else if(v1[i]+v2[j]==x){
    //             cnt++;
    //             break;
    //         }else  // 두 합을 아무리 조합해도 이미 x가 더 크면 b를 낮추는게 의미가 없음
    //             break;
    //     }
    // }

    // 자 앞이 작은 거 뒤가 큰거야 이진탐색으로 진행할까?
    int i = 0;
    int j = n-1;
   while(i<j){
        //int a = i;
        int sum = v1[i]+v1[j];

        if(sum==x){
            cnt++;
            i++;
        }else if(sum>x){
            //sum을 줄여야겠지?
            j--;
        }else{
            //sum을 키워야겠지?
            i++;
        }
    }

    cout<<cnt;
    
}
