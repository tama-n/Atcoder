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

vector<pair<ll, ll>> search(vector<vector<char>> v,ll i,ll j, ll h, ll w) {
    vector<pair<ll, ll>> ans;
    if(i > 0) {//up
        if(v[i-1][j] == '.') {
            ans.push_back({i-1, j});
        }
    }

    if(i < h-1) {//down
        if(v[i+1][j] == '.') {
            ans.push_back({i+1, j});
        }
    }

    if(j > 0) {//left
        if(v[i][j-1] == '.') {
            ans.push_back({i, j-1});
        }
    }

    if(j < w-1) {//right
        if(v[i][j+1]) {
            ans.push_back({i, j+1});
        }
    }

    return ans;
}

int main() {
    ll h, w, d;
    cin >> h >> w >> d;

    vector<vector<char>> v(h, vector<char>(w));
    ll h_i, h_j;
    rep(i, h) {
        rep(j, w) {
            cin >> v[i][j];
            if(v[i][j] == 'H') {
                h_i = i;
                h_j = j;
            }
        }
    }

    vector<pair<ll, ll>> visited;
    int sum;
    vector<pair<ll, ll>> tmp = search(v, h_i, h_j, h, w);
    
    sum += (int)tmp.size(); 
    rep(i, (int)tmp.size()) {

    }
    
    rep(i, d-1) {
        
    }
}