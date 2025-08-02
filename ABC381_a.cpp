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
    string s;
    cin >> n;
    cin >> s;

    if(n%2 == 0) {
        No;
        return 0;
    }

    if(s[n/2] == '/') {
        rep(i, n/2) {
            if(s[i] != '1') {
                No;
                return 0;
            }
        }
        for(int i = n/2 + 1; i<n; ++i) {
            if(s[i] != '2') {
                No;
                return 0;
            }
        }
    }else {
        No;
        return 0;
    }

    Yes;
}