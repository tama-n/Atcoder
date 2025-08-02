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
    ll n,k;
    cin >> n >> k;
    string s;
    cin >> s;

    ll cnt_k=0, k_end_idx = -1, k1_begin_idx,switch_s = 0;
    rep(i, n) {
        if(s[i] == '1') {
            if(switch_s == 0) {
                switch_s = 1;
                cnt_k++;
                if (cnt_k == k) {
                    k1_begin_idx = i;
                    break;
                }
            }
        }else if(s[i] == '0') {
            switch_s = 0;
            if(k_end_idx == -1 && cnt_k == k-1) {
                k_end_idx = i;
            }
        }
    }

    rep(i, n) {
        if(s[i + k1_begin_idx] == '1') {
            s[i + k1_begin_idx] = '0';
            s[i + k_end_idx] = '1';
        }else if(s[i + k1_begin_idx] == '0') {
            break;
        }
        if(i + k1_begin_idx == n-1) {
            break;
        }
    }

    cout << s << endl;
}