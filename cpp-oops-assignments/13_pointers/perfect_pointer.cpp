#include <iostream>
int main(){
    int n; std::cin>>n;
    int sum=0;
    int i=1;
    int *p=&i;
    while(*p<=n/2){ if(n%(*p)==0) sum+=*p; (*p)++; }
    if(sum==n) std::cout<<"Perfect"; else std::cout<<"Not";
    return 0;
}
