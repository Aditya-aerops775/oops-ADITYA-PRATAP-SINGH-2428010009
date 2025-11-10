#include <iostream>
int main(){
    int a,b,ch;
    std::cin>>a>>b>>ch;
    if(ch==1) std::cout<<(a+b);
    else if(ch==2) std::cout<<(a-b);
    else if(ch==3) std::cout<<(a*b);
    else if(ch==4) std::cout<<(b!=0? a/b: 0);
    else std::cout<<"Invalid";
    return 0;
}
