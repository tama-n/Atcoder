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

ll log2(ll x) {
    return int(log(x) / log(2));
}

int main() {
    string s;
    cin >> s;
    ll q;
    cin >> q;
    vector<ll> k(q);
    rep(i, q) {
        cin >> k[i];
    }
    int s_size = s.size(); 
    int switch_s;
    vector<char> ans;
    rep(i, q) {
        ll block = k[i]/s_size;
        ll tmp_log = log2(block);
        if(2 * tmp_log - block == 1) {
            switch_s = 1;
        }else {
            switch_s = tmp_log % 2;
        }

        cout << switch_s << endl;

        if(switch_s == 0) {
            ans.push_back(s[k[i]%s_size]);
        }else if(switch_s == 1) {
            if(s[k[i] >= 'A']) {
                ans.push_back(toupper(s[k[i]%s_size]));
            }else {
                ans.push_back(tolower(s[k[i]%s_size]));
            }
        }
    }

    vout(ans)
}