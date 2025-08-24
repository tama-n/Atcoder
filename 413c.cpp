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
    ll q;
    cin >> q;
    int tmp, idx=0;
    vector<pair<ll, ll>> data;
    vector<ll> ans;
    rep(i, q) {
        cin >> tmp;
        if(tmp==1) {
            ll c, x;
            cin >> c >> x;
            data.push_back({c, x});
        }else {
            ll k;
            cin >> k;
            ll sum=0;
            while(k>0) {
                if(data[idx].first >= k) {
                    sum += data[idx].second * k;
                    data[idx].first -= k;
                    ans.push_back(sum);
                    k=0;
                }else {
                    sum += data[idx].first * data[idx].second;
                    k -= data[idx].first;
                    idx++;
                }
            }
        }
    }
    for(auto x : ans) {
        cout << x << endl;
    }
}