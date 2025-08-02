#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,flav,num;
    cin >> n;
    map<int,int> r;
    for(int i=0;i<n;i++){
        cin >> flav >> num;
        if(r.count(num)){
            if(r[num]>flav){
                r[num]=flav;
            }
        }else{
            r[num]=flav;
        }
    }
    int max=-1;
for(auto& [key,value]:r){
    if(max<value){
        max=value;
    }
}
cout << max;

}














/*
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,t,flav,tmp,flag=0;
    cin >> n;
    vector<int> f={};
    vector<int> num={};
    for(int i=0;i<n;i++){
        cin >> flav >> tmp;
        if(i==0){
            f.push_back(flav);  num.push_back(tmp);
            t=1;
        }else{
            for(int j=0;j<t;j++){
            if(tmp==num[j]){
                flag=1;
                if(flav<f[j]){
                    f[j]=flav;
                }
                break;
            }
        }
        if(flag==0){
            f.push_back(flav);  num.push_back(tmp);
        }
        t=f.size();
        flag=0;
        }
    }
    int max=f[0];
    for(int k=1;k<t;k++){
        if(max<f[k]){
            max=f[k];
        }
    }
    cout << max << "\n";
}
*/