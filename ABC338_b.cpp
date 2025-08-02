#include<iostream>
#include<string>
#include<vector>

int main(){
    std::string str;
    std::getline(std::cin, str);
    std::vector<int> r(26,0);
    char min = str.at(0);
    int n=str.size();
    char a = "a";
    for(int i=0;i<n;i++){
        r[str[i]-a]++;
    }

    for(int i=1;i<n;i++){
        if(r[str[i]-a]>=r[min-a]&&min>str[i]){
            min = str[i];
        }
    }

    std::cout << min;
}