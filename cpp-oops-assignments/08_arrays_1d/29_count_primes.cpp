#include <iostream>
int isprime(int n){ if(n<=1) return 0; for(int i=2;i*i<=n;i++) if(n%i==0) return 0; return 1;}
int main(){
    int a[10],cnt=0;
    for(int i=0;i<10;i++){ std::cin>>a[i]; if(isprime(a[i])) cnt++; }
    std::cout<<cnt;
    return 0;
}
