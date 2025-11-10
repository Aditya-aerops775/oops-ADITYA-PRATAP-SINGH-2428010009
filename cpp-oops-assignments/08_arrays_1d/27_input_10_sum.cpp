#include <iostream>
int main(){
    int a[10],s=0;
    for(int i=0;i<10;i++){ std::cin>>a[i]; s+=a[i]; }
    std::cout<<s;
    return 0;
}
