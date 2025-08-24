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

bool check(const vector<ll>& A, ll mid, ll k) {
    ll cnt = 0, pre = 0;
    for (int i = 1; i < (int)A.size(); ++i) {
        if (A[i] - pre >= mid) {
            cnt++;
            pre = A[i];
        }
    }
    return cnt >= k + 1;
}

int main() {
    ll n,l,k;
    cin >> n >> l >> k;
    vector<ll> A;
    A.push_back(0);
    ll tmp;
    rep(i,n) {cin >> tmp; A.push_back(tmp);}
    A.push_back(l);

    ll left=0, mid, right=l;
    while(right-left>1) {
        mid = (left+right)/2;
        if(check(A, mid, k)) {
            left = mid;
        }else {
            right = mid;
        }
    }
    cout << left << endl;
}