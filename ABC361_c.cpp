#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,k;
    vector<int> r = {};
    cin >> n >> k;
    int tmp;
    for(int i=0; i<n; ++i) {
        cin >> tmp;
        r.push_back(tmp);
    }
    sort(r.begin(), r.end());

    int num_r;
    for(int j=0; j<k; ++j) {
        num_r = r.size();
        if(r[1] - r[0] > r[num_r-1] - r[num_r-2]) {
            r.erase(r.begin());
        }else {
            r.erase(r.end()-1);
        }
    }

    num_r = r.size();

    cout << r[num_r-1] - r[0];
}