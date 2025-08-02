#include<bits/stdc++.h>
using namespace std;

int main(){
    string s,s_true;
    cin >> s_true >> s;
    int n=s.size(),x=0;
    for(int i=0;i<n;i++){
        if(s[i]==s_true[x]){
            cout << i+1 << " ";
            x++;
        }
    }
    cout << "\n";
}