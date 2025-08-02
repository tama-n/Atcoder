#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> data;
    int tmp_n,num_positive = 0;
    for(int i=0; i<n; ++i) {
        cin >> tmp_n;
        data.push_back(tmp_n);
        if(tmp_n > 0) num_positive++;
    }
    int num_operation = 0;
    while(num_positive > 1) {
        num_operation++;
        sort(data.begin(), data.end(), [](const int& a, const int& b) { return a > b; });
        /*
        for(int i=0; i<n; ++i) {
            cout << data[i] << " ";
        }
        cout << "\n";
        */
        data[0]--; data[1]--;
        if(data[0] <= 0) num_positive--;
        if(data[1] <= 0) num_positive--;
    }
    cout << num_operation << "\n";
}