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
    ll n, m, x, y;
    cin >> n >> m >> x >> y;
    x--;
    y--;
    ll tmpx, tmpy;
    deque<pair<ll, ll>> deq(n);
    rep(i, n) {
        cin >> tmpx >> tmpy;
        deq.push_back({tmpx, tmpy});
    }

    char tmpd;
    ll tmpc;
    vector<pair<char, ll>> v(m);
    rep(i, m) {
        cin >> tmpd >> tmpc;
        v[i] = {tmpd, tmpc};
    }

    ll sum = 0;
    rep(i, m) {
        if(v[i].first == 'U') {
            
        }else if(v[i].first == 'D') {
            
        }else if(v[i].first == 'L') {
            
        }else if(v[i].first == 'R') {
            
        }
    }
}