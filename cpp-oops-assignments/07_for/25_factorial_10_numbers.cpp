#include <iostream>
int main(){
    long long n;
    for(int i=0;i<10;i++){
        std::cin>>n;
        long long f=1;
        for(long long j=1;j<=n;j++) f*=j;
        std::cout<<f<<"\n";
    }
    return 0;
}
