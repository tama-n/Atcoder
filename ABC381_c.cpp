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
    string s;
    cin >> s;
    ll max = 1;

    ll cnt_1 = 0;
    ll cnt_2 = 0;
    ll switch_ = 0;
    rep(i, n) {
        if(switch_ == 0 && s[i] == '1') {
            cnt_1++;
        }else if(switch_ == 0 && s[i] == '/') {
            switch_ = cnt_1;
            cnt_1 = 0;
        }else if(switch_ == 0 && s[i] == '2') {
            cnt_1 = 0;    
        }else if(switch_ > 0) {
            if(s[i] != '2') {
                switch_ = 0;
                if(cnt_2*2 + 1 > max) {
                    max = cnt_2*2 + 1;
                }
                cnt_2 = 0;
                if(s[i] == '1') {
                    cnt_1 = 1;
                }else if(s[i] == '/') {
                    cnt_1 = 0;
                }
            }else {
                cnt_2++;
                if(cnt_2 == switch_) {
                    if(cnt_2*2 + 1 > max) {
                        max = cnt_2*2 + 1;
                    }
                    cnt_2 = 0;
                    switch_ = 0;
                }
            }
        }
    }
    if(cnt_2*2 + 1 > max) {
        max = cnt_2*2 + 1;
    }

    cout << max << endl;
}