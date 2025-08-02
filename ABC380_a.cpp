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
    int cnt1 = 0,cnt2 = 0, cnt3 = 0;
    while (n != 0) {
        if (n % 10 == 1) {
            cnt1++;
        }else if(n%10 == 2) {
            cnt2++;
        }else if(n%10 == 3) {
            cnt3++;
        }
        n = n/10;
    }

    if(cnt1 == 1 && cnt2 == 2 && cnt3 == 3) {
        Yes;
    }else {
        No;
    }
}