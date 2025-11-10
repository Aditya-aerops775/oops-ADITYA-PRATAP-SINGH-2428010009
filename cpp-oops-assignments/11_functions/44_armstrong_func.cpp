#include <iostream>
#include <cmath>
bool isarm(int n){
    int t=n,s=0,c=0;
    if(t<0) t=-t;
    int tmp=t;
    while(tmp){ c++; tmp/=10; }
    if(c==0) c=1;
    while(t){ int d=t%10; s += (int)std::pow(d,c); t/=10; }
    return s== ( (n<0)? -n : n );
}
int main(){ int n; std::cin>>n; std::cout<<(isarm(n)?"Armstrong":"Not"); return 0; }
