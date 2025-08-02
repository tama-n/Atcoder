#include<bits/stdc++.h>
using namespace std;
int main(){
    int sum_a=0,sum_b=0,tmp;
    for(int i=0;i<9;i++){
        cin >> tmp;
        sum_a += tmp;
    }
    for(int j=0;j<8;j++){
        cin >> tmp;
        sum_b += tmp;
    }
    cout << sum_a-sum_b+1 << "\n";
}