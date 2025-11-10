#include <iostream>
#include <cmath>
int main(){
    int n; std::cin>>n;
    int t=n; int s=0;
    int *p=&t;
    while(*p){ int d=(*p)%10; s += (int)std::pow(d,3); (*p)/=10; }
    if(s==n) std::cout<<"Armstrong"; else std::cout<<"Not";
    return 0;
}
