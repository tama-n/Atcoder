#include<bits/stdc++.h>
using namespace std;

int main() {
    int n,m;
    cin >> n >> m;
    int check[n] = {0};
    int tmp_n;
    char tmp_j;
    vector<string> ans = {};
    for(int i=0; i<m; ++i) {
        cin >> tmp_n >> tmp_j;
        if(check[tmp_n-1] == 0 && tmp_j == 'M') {
            check[tmp_n-1] = 1;
            ans.push_back("Yes");
        }else {
            ans.push_back("No");
        }
    }

    for(auto x : ans) {
        cout << x << "\n";
    }
}