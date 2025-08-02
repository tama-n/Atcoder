#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,tmp,sum=0;
    vector<int> r={};
    cin >> n;
    for(int i=0;i<n-1;i++){
        cin >> tmp;
        sum+=tmp;
    }
    cout << -1*sum << "\n";
}