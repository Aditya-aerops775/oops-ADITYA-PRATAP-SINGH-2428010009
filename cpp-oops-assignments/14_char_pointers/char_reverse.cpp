#include <iostream>
int main(){
    char s[500];
    std::cin.getline(s,500);
    int i=0;
    while(s[i]!='\0') i++;
    for(int j=i-1;j>=0;j--) std::cout<<s[j];
    return 0;
}
