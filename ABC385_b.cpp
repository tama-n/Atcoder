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

bool is_go(vector<vector<char>> v, ll x,ll y, ll h, ll w) {
    if(x < 0 || h <= x || y < 0 || w <= y) {
        return false;
    }

    if(v[x][y] == '#') {
        return false;
    }else {
        return true;
    }
}

int main() {
    ll h,w,x,y;
    cin >> h >> w >> x >> y;
    x--;
    y--;

    vector< vector<char> > v(h, vector<char>(w));
    rep(i, h) {
        rep(j, w) {
            cin >> v[i][j];
        }
    }
    string str;
    cin >> str;

    ll sum = 0;
    rep(i, (int)str.size()) {
        if(str[i] == 'U') {
            if(is_go(v, x-1, y, h, w)) {
                x--;
                if(v[x][y] == '@') {
                    sum++;
                    v[x][y] = '.';
                }
            }
        }else if(str[i] == 'D') {
            if(is_go(v, x+1, y, h, w)) {
                x++;
                if(v[x][y] == '@') {
                    sum++;
                    v[x][y] = '.';
                }
            }
        }else if(str[i] == 'L') {
            if(is_go(v, x, y-1, h, w)) {
                y--;
                if(v[x][y] == '@') {
                    sum++;
                    v[x][y] = '.';
                }
            }
        }else if(str[i] == 'R') {
            if(is_go(v, x, y+1, h, w)) {
                y++;
                if(v[x][y] == '@') {
                    sum++;
                    v[x][y] = '.';
                }
            }
        }
    }

    cout << x+1 << " " << y+1 << " " << sum << endl;
}