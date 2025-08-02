#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    vector<int> r(26,0);
    int flag=0;n=s.size();
    for(int i=0;i<n;i++){
        r[s[i]-"a"]++
    }
    for(int j=0;j<26;j++){
        if(r[j]!=0||r[j]!=2){
            flag=1;
            cout << "No\n";
            break;
        }
    }
    if(flag==0){
        cout << "Yes\n";
    }
}