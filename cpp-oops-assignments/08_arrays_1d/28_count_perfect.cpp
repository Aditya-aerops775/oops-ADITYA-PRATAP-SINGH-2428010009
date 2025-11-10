#include <iostream>
int sumdiv(int n){ int s=0; for(int i=1;i<=n/2;i++) if(n%i==0) s+=i; return s; }
int main(){
    int a[10],cnt=0;
    for(int i=0;i<10;i++){ std::cin>>a[i]; if(a[i]>0 && sumdiv(a[i])==a[i]) cnt++; }
    std::cout<<cnt;
    return 0;
}
