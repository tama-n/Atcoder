#include<bits/stdc++.h>
using namespace std;

int f(int x,int y){
    return fmod((x+y),10*10*10*10*10*10*10*10);
}

int main(){
    int n,tmp,sum=0;
    vector<int> r={};
    cin >> n;
    for(int k=0;k<n;k++){
        cin >> tmp;
        r.push_back(tmp);
    }

    for(int i=1;i<=n-1;i++){
        for(int j=i+1;j<=n;j++){
            sum+=f(r[i-1],r[j-1]);
        }
    }

    cout << sum << "\n";
}