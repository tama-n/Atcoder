#include<iostream>
#include<string>

bool is_capitalized(const std::string str){
    int n=str.size();
    for(int i=0;i<n;i++){
        if(i==0&&islower(str[i])){
            return false;
        }
        if(i!=0&&isupper(str[i])){
            return false;
        }
    }
    return true;
}

int main(){
    std::string str;
    std::getline(std::cin,str);
    if(is_capitalized(str)){
        std::cout << "Yes\n";
    }else{
        std::cout << "No\n";
    }
}