#include <iostream>
int main(){
    int a,b; std::cin>>a>>b;
    int *p=&a;
    int *q=&b;
    std::cout<<((*p>*q)? *p : *q);
    return 0;
}
