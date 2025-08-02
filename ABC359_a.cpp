#include <bits/stdc++.h>
using namespace std;

int main() {
    string tmp;
    int n,num_taka = 0;
    cin >> n;
    for(int i=0; i<n; ++i) {
        std::cin >> tmp;
        if(tmp == "Takahashi") {
            num_taka++;
        }
    }
    cout << num_taka << "\n";
}