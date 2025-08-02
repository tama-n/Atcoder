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
    vector<pair<double, double>> data(n);
    rep(i, n) {
        cin >> data[i].first >> data[i].second;
    }

    long double sum = sqrt(pow(data[n-1].first, 2) + pow(data[n-1].second, 2)) + sqrt(pow(data[0].first, 2) + pow(data[0].second, 2));
    rep(i, n-1) {
        sum += sqrt(pow(data[i].first - data[i+1].first, 2) + pow(data[i].second - data[i+1].second, 2));
    }

    cout << fixed << setprecision(15) << sum << endl;
}