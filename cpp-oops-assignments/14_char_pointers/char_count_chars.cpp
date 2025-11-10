#include <iostream>
int main(){
    char s[500];
    std::cin.getline(s,500);
    int i=0;
    while(s[i]!='\0') i++;
    std::cout<<i;
    return 0;
}
