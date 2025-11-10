#include <iostream>
int main(){
    int n; std::cin>>n;
    if(n<=1){ std::cout<<"Not"; return 0; }
    int i=2;
    bool is=true;
    do{
        if(n%i==0){ is=false; break; }
        i++;
    }while(i*i<=n);
    std::cout<<(is?"Prime":"Not");
    return 0;
}
