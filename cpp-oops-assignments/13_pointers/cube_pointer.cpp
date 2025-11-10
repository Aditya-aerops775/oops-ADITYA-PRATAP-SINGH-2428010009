#include <iostream>
int main(){ double x; std::cin>>x; double *p=&x; std::cout<<((*p)*(*p)*(*p)); return 0; }
