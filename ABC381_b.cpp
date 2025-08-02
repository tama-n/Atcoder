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
    string s;
    cin >> s;
    if(int(s.size())%2 == 1) {
        No;
        return 0;
    }

    map<char, ll> m;

    rep(i,int(s.size())/2) {
        if(s[2*i] != s[2*i + 1]) {
            No;
            return 0;
        }
        if (m.find(s[2*i]) != end(m)) {
            No;
            return 0;
        }else {
            m[s[2*i]] = 0;
        }
    }

    Yes;
}