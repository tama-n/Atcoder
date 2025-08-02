#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> r;
    string tmp_str;
    for(int i=0; i<n; ++i) {
        cin >> tmp_str;
        r.push_back(tmp_str);
    }

    for(int i=0; i<n-2; ++i) {
        if(r[i] == "sweet" && r[i] == r[i+1]) {
            cout << "No\n";
            return 0;
        }
    }

    cout << "Yes\n";
}