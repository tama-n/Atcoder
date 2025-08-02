#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> r;
    int tmp,n,x,k;
    cin >> n >> k >> x;
    for(int i=0; i<=n; ++i) {
        if(i == k){
            r.push_back(x);
        }else {
            cin >> tmp;
            r.push_back(tmp);
        }
    }
    for(auto p : r) {
        cout << p << " ";
    }
    cout << "\n";
}