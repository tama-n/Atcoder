#include<bits/stdc++.h>

using namespace std;

void swap (string& str,int idx1, int idx2) {
    int tmp = str[idx1];
    str[idx1] = str[idx2];
    str[idx2] = tmp;
}

void sort (string& str) {
    int n = str.size();
    for(int i=0; i<n-1; ++i) {
        .for(int j=n-i-1; j>0;j--) {
            while()
        }
    }
}

int main(){
    int N,tmp,sum=0;
    cin >> N;
    string str[N][100];
    for(int i=0; i<n; ++i){
        cin >> str[i][100] >> tmp;
        sum += tmp;
    }
    sort(str);
    cout << str[sum%N] << "\n";
}