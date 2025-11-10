#include <iostream>
int main(){
    int x;
    int found=0;
    for(int i=0;i<10;i++){
        std::cin>>x;
        if(!found && x%2==0){ std::cout<<x; found=1; }
    }
    if(!found) std::cout<<"None";
    return 0;
}
