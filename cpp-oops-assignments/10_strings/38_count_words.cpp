#include <iostream>
int main(){
    char s[500];
    std::cin.getline(s,500);
    int i=0, cnt=0;
    bool in=false;
    while(s[i]!='\0'){
        if(s[i]!=' ' && s[i]!='\t' && s[i]!='\n'){ if(!in){ cnt++; in=true; } }
        else in=false;
        i++;
    }
    std::cout<<cnt;
    return 0;
}
