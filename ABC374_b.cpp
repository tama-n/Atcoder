#include<bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i=0; i<n; ++i)

int main() {
    string s,t;
    cin >> s >> t;

    if(s == t) {
        cout << "0\n";
        return 0;
    }

    int s_size = (int)s.size();
    int t_size = (int)t.size();
    auto x = max(s_size, t_size); 

    rep(i, x) {
        if(s[i] != t[i]) {
            cout << i+1 << "\n";
            return 0;
        }
    }

    cout << x+1 << "\n";
}