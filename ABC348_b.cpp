#include<bits/stdc++.h>
using namespace std;

struct point{
    int x;
    int y;
};

int main(){
    int N;
    cin >> N;
    vector<point> r={};
    point tmp;
    for(int i=0;i<N;i++){
        cin >> tmp.x >> tmp.y;
        r.push_back(tmp);
    }
    int max;
    for(int j=0;j<N;j++){
        for(int k=0;k<N;k++){
            if(k==0){
                max=0;
            }else{
                if((r[j].x-r[max].x)*(r[j].x-r[max].x)+(r[j].y-r[max].y)*(r[j].y-r[max].y)<(r[j].x-r[k].x)*(r[j].x-r[k].x)+(r[j].y-r[k].y)*(r[j].y-r[k].y)){
                    max=k;
                }
            }
        }
        cout << max+1 << "\n";
    }
}