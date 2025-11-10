#include <iostream>
int main(){
    int a,b,c,d;
    std::cin>>a>>b>>c>>d;
    int m=a;
    if(b>m) m=b;
    if(c>m) m=c;
    if(d>m) m=d;
    std::cout<<m;
    return 0;
}
