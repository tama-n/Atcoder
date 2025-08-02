#include<bits/stdc++.h>

using namespace std;

int main(){
    int h,n=1,i=0,bring=1;
    cin >> h;
    while(h >= n){
        i++;
        bring *= 2;
        n += bring;
    }
    cout << i+1 << "\n";
}