#include <iostream>
long long fact(int n){ long long f=1; for(int i=1;i<=n;i++) f*=i; return f;}
int main(){ int n; std::cin>>n; std::cout<<fact(n); return 0; }
