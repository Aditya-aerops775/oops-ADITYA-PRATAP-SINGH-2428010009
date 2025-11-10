#include <iostream>
int main(){
    char op;
    double a,b;
    std::cin>>op>>a>>b;
    if(op=='+') std::cout<<(a+b);
    else if(op=='-') std::cout<<(a-b);
    else if(op=='*') std::cout<<(a*b);
    else if(op=='/') std::cout<<(b!=0? a/b: 0);
    else std::cout<<"Invalid";
    return 0;
}
