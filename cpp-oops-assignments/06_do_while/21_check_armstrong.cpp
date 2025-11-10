#include <iostream>
#include <cmath>
int main(){
    int n; std::cin>>n;
    int t=n,s=0;
    if(t<0) t=-t;
    do{
        int d = t%10;
        s += std::pow(d,3);
        t/=10;
    }while(t>0);
    if(s== ( (n<0)? -n : n)) std::cout<<"Armstrong";
    else std::cout<<"Not";
    return 0;
}
