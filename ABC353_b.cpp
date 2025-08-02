#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,k,tmp,num_go=0,group_idx=0,seat;
    vector<int> r={};
    cin >> n >> k;
    for(int i=0;i<n;i++){
        cin >> tmp;
        r.push_back(tmp);
    }
    seat=k;
    while(group_idx<n){
        if(seat>=r[group_idx]){
            seat-=r[group_idx];
            group_idx++;
        }else{
            num_go++;
            seat=k;
        }
    }

    cout << num_go+1 << "\n";
}