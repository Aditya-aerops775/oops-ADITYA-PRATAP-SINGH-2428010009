#include <iostream>
int main(){
    int n; std::cin>>n;
    int *p=&n;
    if(*p%2==0) std::cout<<"Even"; else std::cout<<"Odd";
    return 0;
}
