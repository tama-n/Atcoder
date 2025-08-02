#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,t,p;
    cin >> n >> t >> p;
    vector<int> data = {};
    int tmp;
    int num_hair = 0;
    for(int i=0; i<n; ++i) {
        cin >> tmp;
        if(tmp >= t) {
            num_hair++;
        }else {
            data.push_back(tmp);
        }
    }
    int days = 0;
    while(num_hair < p) {
        days++;
        for(int i=0; i<(int)data.size(); ++i) {
            data[i]++;
            if(data[i] >= t) {
                num_hair++;
                data.erase(data.begin() + i);
                i--;
            }
        }
    }

    cout << days << "\n";
}