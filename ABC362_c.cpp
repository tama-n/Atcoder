#include <bits/stdc++.h>
using namespace std;

struct range {
    int low;
    int high; 
};

int main() {
    long long sum_low = 0, sum_high = 0;
    int n;
    cin >> n;
    vector<range> data;
    range tmp;
    for(int i=0; i<n; ++i) {
        cin >> tmp.low >> tmp.high;
        data.push_back(tmp);
        sum_low += tmp.low;
        sum_high += tmp.high;
    }

    if(sum_low > 0 || sum_high < 0) {
        cout << "No\n";
        return 0;
    }else {
        cout << "Yes\n";
    }

    long long differ = fabs(sum_high);
        for(int i=0; i<n; ++i) {
            long long output = data[i].high;
            long long num = data[i].high - data[i].low;
            if(differ <= num && differ > 0) {
                output -= differ;
                differ = 0;
            }else if(differ > num) {
                output -= num;
                differ -= num;
            }

            if(i != n-1) {
                cout << output << " ";
            }else {
                cout << output << "\n";
            }
        }
}