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
    string str;
    cin >> str;

    char odd, even;
    if(str[0]=='A') {
        odd = 'A';
        even = 'B';
    }else {
        odd = 'B';
        even = 'A';
    }

    if(str[0]=='A') {
        odd = 'A';
        even = 'B';
    }else {
        odd = 'B';
        even = 'A';
    }

    vector<ll> queue;
    rep(i,2*n) {
        if(i%2==0) {
            
        }else {

        }
    }
}