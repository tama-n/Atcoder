#include<bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0;i<(n);i++)
#define Yes cout << "Yes" << endl;
#define No cout << "No" << endl;
using ll = long long;

bool is_OK(ll a, ll num) {
    vector<int> v;
    while(num>=a) {
        ll tmp = num%a;
        v.push_back(tmp);
        num = num/a;
    }
    v.push_back(num);

    ll size = v.size();
    for(int i=0; i<size/2; ++i) {
        if(v[i] != v[size-1-i]) {
            return false;
        }
    }
    return true;
}

int main() {
    ll a,n;
    cin >> a >> n;
    ll sum=0;

    for(int j=1; j<n; ++j) {
        if(j<a) {
            cout << j << endl;
            sum+=j;
        }else if(j<10){
            if(is_OK(a, j)) {
                cout << j << endl;
                sum+=j;
            }
        }else {
            break;
        }
    }

    ll i=1;
    ll check_num;
    int n_size = to_string(n).size();
    while((int)(to_string(i).size())*2+1 <= n_size ) {
        string first = to_string(i);
        string second = first;
        reverse(second.begin(), second.end());
        check_num = stoll(first+second);
        if(check_num <= n) {
            if(is_OK(a, check_num)) {
                cout << check_num << endl;
                sum+=check_num;
            }
        }

        for(int j=0; j<10; ++j) {
            string mid = to_string(j);
            check_num = stoll(first+mid+second);
            if(check_num <= n) {
                if(is_OK(a, check_num)) {
                    cout << check_num << endl;
                    sum+=check_num;
                }
            }
        }

        i++;
    }

    cout << sum << endl;
}