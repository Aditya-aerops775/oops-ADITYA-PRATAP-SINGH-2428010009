#include <iostream>
int ispal(int n){ if(n<0) n=-n; int t=n,r=0; while(t){ r=r*10 + t%10; t/=10; } return r==n;}
int main(){
    int a[10],cnt=0;
    for(int i=0;i<10;i++){ std::cin>>a[i]; if(ispal(a[i])) cnt++; }
    std::cout<<cnt;
    return 0;
}
