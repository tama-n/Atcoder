#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int first_idx,second_idx;
    vector<int> data = {};
    int tmp;
    for(int i=0; i<n; ++i) {
        cin >> tmp;
        data.push_back(tmp);
    }
    if(data[0] < data[1]) {
        first_idx = 1;
        second_idx = 0;
    }else {
        first_idx = 0;
        second_idx = 1;
    }

    for(int i=2; i<n; ++i) {
        if(data[first_idx] < data[i]) {
            second_idx = first_idx;
            first_idx = i;
        }else if(data[second_idx] < data[i]) {
            second_idx = i;
        }
    }

    cout << second_idx+1 << "\n";
}