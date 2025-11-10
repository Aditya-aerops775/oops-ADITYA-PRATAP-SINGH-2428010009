#include <iostream>
#include <cmath>
int isarm(int n){
    int t=n, s=0, c=0;
    if(t<0) t=-t;
    int tmp=t;
    while(tmp){ c++; tmp/=10; }
    if(c==0) c=1;
    while(t){ int d=t%10; s += std::pow(d,c); t/=10; }
    return s== ( (n<0)? -n : n );
}
int main(){
    int a[10],cnt=0;
    for(int i=0;i<10;i++){ std::cin>>a[i]; if(isarm(a[i])) cnt++; }
    std::cout<<cnt;
    return 0;
}
