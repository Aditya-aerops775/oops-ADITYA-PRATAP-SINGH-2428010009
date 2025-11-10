#include <iostream>
#include <cmath>
int main(){
    int ch;
    std::cin>>ch;
    if(ch==1){
        double r; std::cin>>r;
        std::cout<<3.141592653589793*r*r;
    } else if(ch==2){
        double b,h; std::cin>>b>>h;
        std::cout<<(0.5*b*h);
    } else if(ch==3){
        double l,w; std::cin>>l>>w;
        std::cout<<(l*w);
    } else std::cout<<"Invalid";
    return 0;
}
