#include<bits/stdc++.h>
using namespace std;

int main() {
    int k,n;
    cin >> n >> k;
    vector<int> data;
    int tmp_n;
    for(int i=0; i<n; ++i) {
        cin >> tmp_n;
        data.push_back(tmp_n);
    }

    for(int i=n-k; i<n; ++i) {
        cout << data[i] << " ";
    }
    for(int i=0; i<n-k; ++i) {
        cout << data[i] << " ";
    }

    cout << "\n";
}