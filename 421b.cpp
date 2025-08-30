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

ll rev(ll x) {
    string str = to_string(x);
    reverse(str.begin(), str.end());
    return stoll(str);
}

int main() {
    ll x,y;
    cin >> x >> y;
    vector<ll> v;
    v.push_back(x);
    v.push_back(y);
    rep(i,8) {
        v.push_back(rev(v[i]+v[i+1]));
    }

    cout << v[9] << endl;
}