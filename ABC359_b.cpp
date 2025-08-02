#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    std::vector<int> r;
    int tmp,num=0;
    std::cin >> tmp; r.push_back(tmp);
    std::cin >> tmp; r.push_back(tmp);
    for(int i=2; i<2*n; ++i) {
        cin >> tmp;
        r.push_back(tmp);
        if(r[i] == r[i-2]) num++;
    }
    cout << num << "\n";
}