#include <iostream>
int main(){
    char c;
    std::cin>>c;
    if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U') std::cout<<"Vowel";
    else std::cout<<"Not Vowel";
    return 0;
}
