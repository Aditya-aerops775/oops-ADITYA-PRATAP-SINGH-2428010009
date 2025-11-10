#include <iostream>
int main(){
    int i=1;
    do{
        if(i%2==0) std::cout<<i<<" ";
        i++;
    }while(i<=20);
    return 0;
}
