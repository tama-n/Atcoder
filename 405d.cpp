#include<bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0;i<(n);i++)
#define Yes cout << "Yes" << endl;
#define No cout << "No" << endl;
using ll = long long;

int main() {
    ll h, w;
    cin >> h >> w;
    vector<vector<char>> s(h, vector<char>(w));
    ll visiting_h = h, visiting_w = w;
    rep(i, h) {
        rep(j, w) {
            cin >> s[i][j];
            if(s[i][j] == 'E') {
                visiting_h = i;
                visiting_w = j;
            }
        }
    }

    if(visiting_h == h || visiting_w == w) {
        rep(i, h) {
            rep(j, w) {
                cout << s[i][j];
            }
            cout << endl;
        }
        return 0;
    }

    vector<vector<ll>> visited(h, vector<char>(w, 0));
    vector<pair<ll, ll>> queue;
    queue.push_back({visiting_h, visiting_w});
    ll i=0;
    while(True) {
        if(i == queue.size()) {
            break;
        }

        visiting_h = queue[i].first;
        visiting_w = queue[i].second;
        if(visiting_h > 0 && s[visiting_h-1][visiting_w] ==)
        

        
        i++;
    }
}