#include<bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0; i<(n); ++i)

int main() {
    int n,m;
    cin >> n >> m;
    vector<string> s;
    vector<string> t;
    string tmp_s,tmp_t;
    rep(i, n) {
        cin >> tmp_s;
        s.push_back(tmp_s);
    }

    rep(i, m) {
        cin >> tmp_t;
        t.push_back(tmp_t);
    }

    int sum = 0;
    rep(i,n) {
        rep(j,m) {
            if(t[j][0] == s[i][3] && t[j][1] == s[i][4] && t[j][2] == s[i][5]) {
                sum++;
                break;
            }
        }
    }

    cout << sum << "\n";
}