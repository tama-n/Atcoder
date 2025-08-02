#include<bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0;i<(n);i++)
#define drep(i,n) for(int i=(n)-1;i>=0;i--)
#define rrep(i,n) for(int i=1;i<(n);i++)
#define Yes cout << "Yes" << endl
#define No cout << "No" << endl
#define YN(ok) cout << ((ok) ? "Yes" : "No") << endl
#define nall(a) a.begin(),a.end()
#define rall(a) a.rbegin(),a.rend()
#define vout(a) {rep(i,(int)a.size()){cout << a[i] << ' ';} cout << endl;}
#define vvout(a) rep(i,(int)a.size()){{rep(j,(int)a[i].size()) cout << a[i][j] << ' ';}cout << '\n';}
using ll = long long;
#define INF 2e9

int main() {
    ll n;
    cin >> n;
    string s;
    cin >> s;
    ll max = 0;
    vector<char> v;
    rep(i,n-1) {
        if(s[i] == s[i+1]) {
            cout << i << endl;
            auto it = find(v.begin(), v.end(), s[i]); 
            if(it != v.end()) {
                if(int(v.size())*2 > max) {
                    max = int(v.size())*2;
                }
                v.erase(v.begin(), it);
                v.push_back(s[i]);
            }else {
                v.push_back(s[i]);
                i = i+2;
            }
        }else {
            if(int(v.size())*2 > max) {
                max = int(v.size())*2;
            }
            if(int(v.size()) > 0) {
                v.clear();
                i = i-1;
            }
        }
    }
    if(int(v.size())*2 > max) {
        max = int(v.size())*2;
    }

    cout << max << endl;
}