#include<bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0;i<(n);i++)
#define Yes cout << "Yes" << endl;
#define No cout << "No" << endl;
using ll = long long;

int main() {
    string str;
    cin >> str;
    ll cnt=0;
    for(int i=0; i<(int)str.size(); ++i) {
        if(str[i] == '#') {
            if(cnt==0) {
                cout << i+1 << ",";
                cnt++;
            }else if(cnt==1) {
                cout << i+1 << endl;
                cnt=0;
            }
        }
    }
}