#include <iostream>
int main(){
    int n; std::cin>>n;
    int cnt=0;
    int i=1;
    int *p=&i;
    while((*p)<=n){ if(n%(*p)==0) cnt++; (*p)++; }
    if(cnt>2) std::cout<<"Composite"; else std::cout<<"Not";
    return 0;
}
