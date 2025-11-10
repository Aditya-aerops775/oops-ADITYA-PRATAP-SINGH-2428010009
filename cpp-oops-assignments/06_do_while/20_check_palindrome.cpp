#include <iostream>
int main(){
    int n; std::cin>>n;
    int t=n, r=0;
    if(t<0) t=-t;
    int orig=t;
    do{
        r = r*10 + t%10;
        t/=10;
    }while(t>0);
    if(r==orig) std::cout<<"Palindrome";
    else std::cout<<"Not";
    return 0;
}
