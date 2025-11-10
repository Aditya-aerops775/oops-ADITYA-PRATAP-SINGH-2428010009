#include <iostream>
int main(){
    char s[200];
    std::cin.getline(s,200);
    int i=0;
    while(s[i]!='\0') i++;
    std::cout<<i;
    return 0;
}
