#include <iostream>
int main(){
    int n; std::cin>>n;
    if(n>=10 && n<=99) std::cout<<"Two-digit";
    else if(n<=-10 && n>=-99) std::cout<<"Two-digit";
    else std::cout<<"Not";
    return 0;
}
