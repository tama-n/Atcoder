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
    ll h, w, d;
    cin >> h >> w >> d;

    vector<vector<char>> v(h, vector<char>(w));
    vector<pair<ll, ll>> search;
    rep(i, h) {
        rep(j, w) {
            cin >> v[i][j];
            if(v[i][j] == '.') {
                search.push_back({i, j});
            }
        }
    }

    

    ll max = 0;
    rep(i, (int)search.size()) {
        for(int j = i+1; j<(int)search.size(); ++j) {
            ll tmp_i = search[i].first, tmp_j = search[i].second;
            ll tmp_a = search[j].first, tmp_b = search[j].second;

            ll tmp_sum = 0;
            rep(i, (int)search.size()) {
                ll p = search[i].first, q = search[i].second;
                    if(fabs(tmp_i - p) + fabs(tmp_j - q) <= d || fabs(tmp_a - p) + fabs(tmp_b - q) <= d) {
                        tmp_sum++;
                    }
            }
            if(max < tmp_sum) {
                max = tmp_sum;
            }
        }
    }

    cout << max << endl;
}