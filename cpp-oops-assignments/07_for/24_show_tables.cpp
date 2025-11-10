#include <iostream>
int main(){
    int n;
    for(int i=0;i<10;i++){
        std::cin>>n;
        for(int j=1;j<=10;j++) std::cout<<n<<"x"<<j<<"="<<n*j<<"\n";
    }
    return 0;
}
