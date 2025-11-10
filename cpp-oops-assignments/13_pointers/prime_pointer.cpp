#include <iostream>
int main(){
    int n; std::cin>>n;
    int i=2; bool is=true;
    int *p=&i;
    while((*p)*(*p)<=n){ if(n%(*p)==0){ is=false; break; } (*p)++; }
    std::cout<<(is?"Prime":"Not");
    return 0;
}
