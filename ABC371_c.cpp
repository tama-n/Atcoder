#include<bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i=0; i<n; ++i)

int main() {
    int n,mg;
    cin >> n >> mg;
    vector<vector<int>> g(n);
    int tmp_u,tmp_v;
    rep(i, mg) {
        cin >> tmp_u >> tmp_v;
        g[tmp_u].push_back(tmp_v);
        g[tmp_v].push_back(tmp_u);
    }

    int mh;
    cin >> mh;
    vector<vector<int>> h(n);
    rep(i, mh) {
        cin >> tmp_u >> tmp_v;
        h[tmp_u].push_back(tmp_v);
        h[tmp_v].push_back(tmp_u);
    }

    vector<vector<int>> a(n, vector<int>(n));
    rep(i, n) {
        rep(j, n) {
            cin >> a[i][j];
        }
    }

    sort(g.begin(), g.end());
    sort(h.begin(), h.end());

    do {
        int sum = 0;
        rep(i, n) {
            rep(j, n) {
                if() {
                    sum += a[i][j];
                }
            }
        }
    }
}