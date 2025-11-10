#include <iostream>
int main(){
    int a,b,c; std::cin>>a>>b>>c;
    int m=a;
    if(b>m) m=b;
    if(c>m) m=c;
    std::cout<<m;
    return 0;
}
