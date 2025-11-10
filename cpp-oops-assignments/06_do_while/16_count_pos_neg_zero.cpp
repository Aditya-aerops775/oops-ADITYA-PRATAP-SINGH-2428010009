#include <iostream>
int main(){
    int pos=0,neg=0,z=0,i=0,n;
    do{
        std::cin>>n;
        if(n>0) pos++;
        else if(n<0) neg++;
        else z++;
        i++;
    }while(i<10);
    std::cout<<pos<<" "<<neg<<" "<<z;
    return 0;
}
