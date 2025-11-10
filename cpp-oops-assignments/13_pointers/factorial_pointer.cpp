#include <iostream>
int main(){
    int n; std::cin>>n;
    long long f=1;
    int i=1;
    int *p=&i;
    while((*p)<=n){ f*=(*p); (*p)++; }
    std::cout<<f;
    return 0;
}
