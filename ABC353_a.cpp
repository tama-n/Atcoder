#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,tmp,num=2,base,idx=-1;
    cin >> n >> base;
    for(int i=0;i<n-1;i++){
        cin >> tmp;
        if(tmp>base){
            idx=num;
            break;
        }
        num++;
    }
    cout << idx << "\n";
}