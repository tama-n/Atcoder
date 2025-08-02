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
    vector<ll> v(n);
    rep(i, n) {
        cin >> v[i];
    }

    map<ll, vector<ll>> m;
    ll max = 1;

    rep(i, n) {
        if(m.find(v[i]) == end(m)) {
            m[v[i]].push_back(i);
        }else {
            rep(j, (int)m[v[i]].size()) {
                ll idx = m[v[i]][j];
                ll tmp = 2;
                ll search_idx = i + (i - idx);
                while(search_idx < n && v[search_idx] == v[i]) {
                    tmp++;
                    search_idx += i - idx;
                }

                if(max < tmp) {
                    max = tmp;
                }
            }
            

            m[v[i]].push_back(i);
        }
    }

   cout << max << endl; 
}