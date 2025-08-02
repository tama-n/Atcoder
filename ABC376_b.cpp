#include<bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i=0; i<n; ++i)

int main() {
    int n,q;
    cin >> n >> q;
    vector<string> h(q);
    vector<int> t(q);
    rep(i, q) {
        cin >> h[i] >> t[i];
    }
    int left = 0, right = 1;
    int num=0;
    rep(i, q) {
        
        if(h[i] == "R") {
            int search = right;
            int tmp_num_a = 0;
            while(search != t[i]-1) {
                if(search == left) {
                    tmp_num_a = n;
                    break;
                }
                if(search == n-1) {
                    search = -1;
                }
                tmp_num_a++;
                search++;
            }
            search = right;
            int tmp_num_b = 0;
            while(search != t[i]-1) {
                if(search == left) {
                    tmp_num_b = n;
                    break;
                }
                if(search == 0) {
                    search = n;
                }
                tmp_num_b++;
                search--;
            }
            num += min(tmp_num_a, tmp_num_b);
            right = t[i]-1;
        }else {
            int search = left;
            int tmp_num_a = 0;
            while(search != t[i]-1) {
                if(search == right) {
                    tmp_num_a = n;
                    break;
                }
                if(search == n-1) {
                    search = -1;
                }
                tmp_num_a++;
                search++;
            }
            search = left;
            int tmp_num_b = 0;
            while(search != t[i]-1) {
                if(search == right) {
                    tmp_num_b = n;
                    break;
                }
                if(search == 0) {
                    search = n;
                }
                tmp_num_b++;
                search--;
            }
            num += min(tmp_num_a, tmp_num_b);
            left = t[i]-1;
        }
    }

    cout << num << endl;
        
 }