#include <iostream>
bool ispal(int n){ if(n<0) n=-n; int t=n,r=0; while(t){ r=r*10 + t%10; t/=10; } return r==n;}
int main(){ int n; std::cin>>n; std::cout<<(ispal(n)?"Palindrome":"Not"); return 0; }
