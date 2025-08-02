#include <bits/stdc++.h>
using namespace std;

int main() {
    double s_x,s_y,t_x,t_y;
    cin >> s_x >> s_y >> t_x >> t_y;
    int sum = fabs(s_y - t_y);
    int x = s_x - t_x;
    if(x > 0 && x > s_y/2) { //right
        sum += x - s_y/2;
    }else if(x > 0) {
        
    }
}