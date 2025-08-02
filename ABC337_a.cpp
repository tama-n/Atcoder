#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,tmp1,tmp2,sum1=0,sum2=0;
    cin >> n;
    for(int i=0;i<n;i++){
        cin >> tmp1 >> tmp2;
        sum1+=tmp1; sum2+=tmp2;
    }
    if(sum1==sum2){
        cout << "Draw";
    }else if(sum1>sum2){
        cout << "Takahashi";
    }else{
        cout << "Aoki";
    }
}