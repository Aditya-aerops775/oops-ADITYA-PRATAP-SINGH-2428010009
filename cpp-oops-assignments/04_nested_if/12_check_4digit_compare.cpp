#include <iostream>
int sumd(int x){ if(x<0) x=-x; int s=0; while(x){ s+=x%10; x/=10;} return s;}
int main(){
    int n; std::cin>>n;
    if(n>=1000 && n<=9999){
        if(sumd(n)%2==0) std::cout<<"Even sum";
        else std::cout<<"Odd sum";
    } else std::cout<<"Not 4-digit";
    return 0;
}
