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
    ll n,m;
    cin >> n >> m;
    vector<ll> x(m);
    vector<ll> a(m);
    int sum = 0,x_min = n;
    rep(i, m) {
        cin >> x[i];
        if(x[i] < x_min) {
            x_min = x[i];
        }
    }
    rep(i, m) {
        cin >> a[i];
        sum += a[i];
    }
    if(sum != n || x_min > 1) {
        cout << -1 << endl;
        return 0;
    }

    map<ll, ll> map;
    rep(i, m) {
        map[x[i]] = a[i];
    }
    sort(nall(x));
    ll sum_stone = 0;
    ll x_idx = 0;
    ll stone = 0;
    rep(i, n) {
        if(i+1 == x[x_idx]) {
            stone += map[x[x_idx]];
            x_idx++;
        }
        if(stone == 0) {
            cout << -1 << endl;
            return 0;
        }
        sum_stone += stone-1;
        stone--;
    }

    cout << sum_stone << endl;
}