#include<bits/stdc++.h>
using namespace std;

int main() {
    int n,q;
    cin >> n >> q;
    string str;
    cin >> str;
    string tmp_c;
    int tmp_n;
    int str_abc[n] = {0};
    vector<int> ans;
    int num_abc = 0;
    for(int i=0; i<q; i++) {
        cin >> tmp_n >> tmp_c;
        str.replace(tmp_n-1, 1, tmp_c);
        if(i==0) {
            for(int j=0; j<n-2; ++j) {
                if(str[j] == 'A' && str[j+1] == 'B' && str[j+2] == 'C') {
                    num_abc++;
                    str_abc[j] = 1;
                }
            }
        }else {
            int find = tmp_n-3;
            for(int j=0; j<3; ++j) {
                if(str_abc[j+find] == 1) {
                    num_abc--;
                    str_abc[j+find] = 0;
                }
                if(str[j+find] == 'A' && str[j+find+1] == 'B' && str[j+find+2] == 'C') {
                    str_abc[j+find] = 1;
                    num_abc++;
                }
            }
        }
        ans.push_back(num_abc);
    }

    for(auto x : ans) {
        cout << x << "\n";
    }
}