#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,k;
    cin >> n >> k;
    string str;
    cin >> str;
    int num = 0;
    int key = 0;
    do{
        for(int i=n-k; i>=0; --i) {
            for(int j=1; j<=k; ++j) {
                if(str[i+j-1] == str[i+k+1-j-1]) {
                }else {
                    num++;
                    key = 1;
                }
                if(key == 1) {
                    break;
                }
            }
            if(key == 1) {
                key = 0;
                break;
            }
        }
    } while (next_permutation(str.begin(), str.end()));
    cout << num << "\n";
}