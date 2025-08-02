#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> data;
    vector<int> size_data;
    string tmp_str;
    int max = 0;
    for(int i=0; i<n; ++i) {
        cin >> tmp_str;
        data.push_back(tmp_str);
        size_data.push_back((int)tmp_str.size());
        if(max < (int)tmp_str.size()) {
            max = (int)tmp_str.size();
        }
    }

    vector<vector<char>> output(max, vector<char>(n, '*'));

    for(int i=0; i<max; ++i) { //たて
        for(int j=0; j<n; ++j) { //よこ
            if(i < size_data[n-j-1]) {
                output[i][j] = data[n-j-1][i];
            }
        }
    }

    for(int i=0; i<max; ++i) {
        while(output[i].back() == '*') {
            output[i].pop_back();
        }
        for(auto a : output[i]) {
            cout << a;
        }

        cout << "\n";
    }
}