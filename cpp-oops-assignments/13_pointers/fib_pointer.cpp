#include <iostream>
int main(){
    int n; std::cin>>n;
    int a=0,b=1;
    for(int i=0;i<n;i++){
        std::cout<<a<<" ";
        int c=a+b;
        int *p=&a;
        *p=b;
        b=c;
    }
    return 0;
}
