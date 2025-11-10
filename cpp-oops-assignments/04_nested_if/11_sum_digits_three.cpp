#include <iostream>
int sumdigits(int x){ if(x<0) x=-x; int s=0; while(x){ s+=x%10; x/=10;} return s;}
int main(){
    int a,b,c; std::cin>>a>>b>>c;
    std::cout<<sumdigits(a)+sumdigits(b)+sumdigits(c);
    return 0;
}
