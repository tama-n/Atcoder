#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int now_l = -1,now_r = -1;
    char tmp_finger;
    int tmp_n,sum = 0;
    for(int i=0; i<n; ++i) {
        cin >> tmp_n >> tmp_finger;
        if(tmp_finger == 'L') {
            if(now_l < 0) {
                now_l = tmp_n;
            }else {
                sum += abs(tmp_n-now_l);
                now_l = tmp_n;
            }
        }else if(tmp_finger == 'R') {
            if(now_r < 0) {
                now_r = tmp_n;
            }else {
                sum += abs(tmp_n-now_r);
                now_r = tmp_n;
            }
        }
    }

    cout << sum << "\n";
}