#include <iostream>
int main(){
    char s[500], t[500];
    std::cin.getline(s,500);
    int i=0;
    while(s[i]!='\0'){ t[i]=s[i]; i++; }
    t[i]='\0';
    std::cout<<t;
    return 0;
}
