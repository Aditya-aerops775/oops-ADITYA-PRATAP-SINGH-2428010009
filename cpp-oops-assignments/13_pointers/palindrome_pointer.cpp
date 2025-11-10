#include <iostream>
int main(){
    int n; std::cin>>n;
    int t=n,r=0;
    int *p=&t;
    while(*p){ r=r*10 + (*p)%10; *p/=10; }
    if(r==n) std::cout<<"Palindrome"; else std::cout<<"Not";
    return 0;
}
