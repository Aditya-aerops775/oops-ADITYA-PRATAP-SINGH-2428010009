#include <iostream>
int main(){
    int i=0,x;
    std::cin>>x;
    int m=x;
    i=1;
    do{
        std::cin>>x;
        if(x<m) m=x;
        i++;
    }while(i<10);
    std::cout<<m;
    return 0;
}
